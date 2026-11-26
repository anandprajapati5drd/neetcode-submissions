class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& nums) {
        int n = numCourses;
        vector<int> topo;
        queue<int> q;
        vector<int> indegree(n, 0);

        vector<vector<int>> adj(n);

        for(int i=0; i<nums.size(); i++){
            adj[nums[i][0]].push_back(nums[i][1]);
        }

        for(int i=0; i<n; i++){
            for(int adj : adj[i]){
                indegree[adj]++;
            }
        }

        for(int i=0; i<n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();
            topo.push_back(node);

            for(int adj : adj[node]){
                indegree[adj]--;
                if(indegree[adj] == 0){
                    q.push(adj);
                }
            }
        }
        return topo.size() == n;
    }
};
