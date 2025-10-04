class Solution {
public:
int inf=1000001;
int dp[101][101][101];
   int solve(vector<int>&houses,vector<vector<int>>&cost,int m,int n,int target,int i,int t,int left){
    if(i==m){
        return t==target?0:inf;
    }
    if(t>target){
        return inf;
    }
    if(dp[i][t][left]!=-1){
        return dp[i][t][left];
    }
       if(houses[i]==0){
        int mincost=inf;
          for(int c=1;c<=n;c++){
            int newt=t;
            if(c!=left){
                newt++;
            }
             mincost=min(mincost,cost[i][c-1]+solve(houses,cost,m,n,target,i+1,newt,c));
          }
          return dp[i][t][left]=mincost;
       }else{
        int newt=t;
        if(houses[i]!=left){
            newt++;
        }
        return dp[i][t][left]=solve(houses,cost,m,n,target,i+1,newt,houses[i]);
       }
   }
    int minCost(vector<int>& houses, vector<vector<int>>& cost, int m, int n, int target) {
        memset(dp,-1,sizeof(dp));
        int ans=solve(houses,cost,m,n,target,0,0,0);
        if(ans==inf)return -1;
        else return ans;
    }
};
