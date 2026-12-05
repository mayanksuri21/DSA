class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {

        int m = triangle.size();

        vector<int> dp = triangle[m - 1];

        for (int i = m - 2; i >= 0; i--) {

            for (int j = 0; j <= i; j++) {

                int c1 = dp[j];
                int c2 = dp[j + 1];

                dp[j] = triangle[i][j] + min(c1, c2);
            }
        }

        return dp[0];
    }
};