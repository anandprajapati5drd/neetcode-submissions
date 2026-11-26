class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int fresh = 0;
        int count = 0;

        queue<pair<int, int>> q;

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j] == 1){
                    fresh++;
                }else if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        while(!q.empty() && fresh > 0){
            int size = q.size();

            for(int i=0; i<size; i++){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                for(int i=0; i<4; i++){
                    int newrow = row + delrow[i];
                    int newcol = col + delcol[i];

                    if(newrow >= 0 && newrow < n && newcol >= 0 && newcol < m && grid[newrow][newcol] == 1){
                        fresh--;
                        grid[newrow][newcol] = 2;
                        q.push({newrow, newcol});
                    }
                }
            }
            count++;
        }
        return fresh > 0 ? -1 : count;
    }
};
