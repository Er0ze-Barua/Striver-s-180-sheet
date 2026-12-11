class Solution {
public:
    void bfs(vector<vector<int>>& grid, vector<vector<int>>&dist , int x , int y) {
        int n = grid.size();
        queue<pair<int,int>> q;

        int dx[8] = {-1,-1,-1,0,1,1,1,0};
        int dy[8] = {-1,0,1,1,1,0,-1,-1};

        q.push({x,y}) ;
        dist[x][y] =1 ;
        while(!q.empty()) {
            int a = q.front().first;
            int b = q.front().second ;
            q.pop() ;

            for (int d = 0 ; d < 8; d++){
                int nx = a+dx[d];
                int ny = b+dy[d];

                if (nx>=0 && nx<n && ny>=0 && ny <n && grid[nx][ny]==0 && dist[nx][ny] == -1) {
                    dist[nx][ny] = dist[a][b] + 1 ;
                    q.push({nx,ny});
                }
            } 
        }
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size() ;
        if (grid[0][0] == 1 || grid[n-1][n-1] == 1) {
            return -1 ;
        }
        vector<vector<int>> dist(n,vector<int>(n,-1));
        bfs(grid , dist , 0,0);
        return dist[n-1][n-1];
    }
};