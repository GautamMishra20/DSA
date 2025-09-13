// using recursion:-

class Solution {
  public:
  int recursion(int i, int j, vector<vector<int>>& mat){
    if(j<=0 || j>=mat[0].size()) return -1e9;
    if(i==0) return mat[0][j];

    int u = mat[i][j] + recursion(i-1, j, mat);
    int ld = mat[i][j] + recursion(i-1, j-1, mat);
    int rd = mat[i][j] + recursion(i-1, j+1, mat);

    return max(u, max(ld, rd));
}
    int maximumPath(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        int maxi = -1e9;

        for(int j = 0; j<m; j++){
            maxi = max(maxi, recursion(n-1, j, mat));
        }

        return maxi;
        
    }
};


// using memoization:-
// User function Template for C++

class Solution {
  public:
  int recursion(int i, int j, vector<vector<int>>& mat, vector<vector<int>>& dp){
    if(j<=0 || j>=mat[0].size()) return -1e9;
    if(i==0) return mat[0][j];
    
    if(dp[i][j] != -1) return dp[i][j];


    int u = mat[i][j] + recursion(i-1, j, mat, dp);
    int ld = mat[i][j] + recursion(i-1, j-1, mat , dp);
    int rd = mat[i][j] + recursion(i-1, j+1, mat , dp);

    return dp[i][j] = max(u, max(ld, rd));
}
    int maximumPath(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        
        vector<vector<int>> dp(n, vector<int>(m, -1));

        int maxi = -1e9;

        for(int j = 0; j<m; j++){
            maxi = max(maxi, recursion(n-1, j, mat, dp));
        }

        return maxi;
        
    }
};


// tabulation
#include <bits/stdc++.h> 

int getMaxPathSum(vector<vector<int>> &matrix)
{
    int n = matrix.size();
    int m = matrix[0].size();

    vector<vector<int>> dp(n, vector<int>(m,0));

    for(int j=0; j<m; j++) dp[0][j] = matrix[0][j];
    for(int i = 1 ; i<n; i++){
        for(int j = 0; j<m; j++){
            int u = matrix[i][j] + dp[i-1][j];
            int ld = matrix[i][j];
            if(j-1 >= 0) ld += dp[i-1][j-1];
            else ld += -1e8;

            int rd = matrix[i][j];
            if(j+1<m) rd += dp[i-1][j+1];
            else rd += -1e8;

            dp[i][j] = max(u, max(ld, rd));
        }
    }

    int maxi = -1e8;
    for(int j=0; j<m; j++){
        maxi = max(maxi, dp[n-1][j]);
    }
    return maxi;
}


// Space optimization
