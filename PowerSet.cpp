public:
    int maximumPoints(vector<vector<int>>& arr, int n) {
        
        // there are 3 col and n rows
        vector<vector<int>> dp(n , vector<int>(3,-1));
        dp[n-1][0] = max(arr[n-1][1], arr[n-1][2]);
        dp[n-1][1] = max(arr[n-1][0], arr[n-1][2]);
        dp[n-1][2] = max(arr[n-1][0], arr[n-1][1]);
        for(int i=n-2;i>=0;i--){
            for(int activity = 0; activity <= 2; activity++) {
            //rec  case
             int ans = INT_MIN;
            for(int j = 0 ; j<=2;j++){
                if(j!=activity){
                    int value = arr[i][j] + dp[i+1][j];
                    ans = max(ans,value);
                }
            }
            dp[i][activity] = ans;
            }
        }
        
        return max(dp[0][0] ,max(dp[0][1] , dp[0][2]) );
    }