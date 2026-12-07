class Solution {
public:
    bool isPrefect(int n){
        int sq=sqrt(n);
        return sq*sq==n;
    }

    // int minsq(int n,vector<int> &dp){
    //     if(isPrefect(n)) return 1;
    //     if(dp[n]!=-1) return dp[n];
    //     int mn=n;
    //     for(int i=1;i*i<=n;i++){
    //         int count=minsq(i*i,dp)+minsq(n-i*i,dp);
    //         mn=min(mn,count);
    //     }
    //     return dp[n]=mn;
   // }
    int numSquares(int n) {
        vector<int> dp(n+1);
        for(int i=1;i<=n;i++){
            if(isPrefect(i)) dp[i]=1;
            else{
                int mn=INT_MAX;
                for(int j=1;j*j<=i;j++){
                    int count=dp[j*j]+dp[i-j*j];
                    mn=min(count,mn);
                }
                dp[i]=mn;
            }
        }
        return dp[n];
    }
};