class Solution {
public:
    // int minSum(vector<vector<int>>& mat, int m, int n, int r, int c,
    //            vector<vector<int>>& dp) {

    //     if (c < 0 || c >= n)
    //         return 1e9;

    //     if (r == m)
    //         return 0;

    //     if (dp[r][c] != -1)
    //         return dp[r][c];

    //     int c1 = mat[r][c] + minSum(mat, m, n, r + 1, c - 1, dp);
    //     int c2 = mat[r][c] + minSum(mat, m, n, r + 1, c, dp);
    //     int c3 = mat[r][c] + minSum(mat, m, n, r + 1, c + 1, dp);

    //     return dp[r][c] = min({c1, c2, c3});
    // }

    int tabulation(vector<vector<int>>& matrix){
        int m = matrix.size(), n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for(int j = 0 ; j < n;j++){
            dp[m-1][j] = matrix[m-1][j];

        }
        for(int i = m-2 ; i >= 0 ;i--){
            for(int j = 0 ; j < n; j++){
                int c1 = j >= 1 ? dp[i+1][j-1] : 1e9;
                int c2 = dp[i+1][j];
                int c3 = j < n-1 ? dp[i+1][j+1] : 1e9;

                dp[i][j] = matrix[i][j] + min({c1 , c2 , c3});
            }
        }

        int ans = INT_MAX;
        for(int j = 0 ; j < n;j++){
            ans = min(ans , dp[0][j]);
        }
        
        return ans;



    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        // int m = matrix.size(), n = matrix[0].size();

        // vector<vector<int>> dp(m, vector<int>(n, -1));

        // int ans = INT_MAX;

        // for (int j = 0; j < n; j++) {
        //     ans = min(ans, minSum(matrix, m, n, 0, j, dp));
        // }

        return tabulation(matrix);

    }
};