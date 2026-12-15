class Solution {
public:
    int n,m;
    bool isValid(int i,int j){
        return (i>=0 && j>=0 && i<n && j<m);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        this->n=land.size();
        this->m=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r2=i,c2=j;
                    //dfs(r2,c2,r2,c2,land);
                    //bfs(r2,c2,r2,c2,land);
                    bool flag1=false,flag2=false;
                    while(r2<n){
                        if(isValid(r2,c2) && land[r2][c2]==1){
                           r2++;
                           flag1=true;
                        }
                        else break;
                    }
                    if(flag1) r2--;
                    while(c2<m){
                        if(isValid(r2,c2) && land[r2][c2]==1){
                            c2++;
                            flag2=true;
                        }
                        else break;
                    }
                    if(flag2) c2--;
                    for(int x=i;x<=r2;x++){
                        for(int y=j;y<=c2;y++) land[x][y]=0;
                    }
                    ans.push_back({i,j,r2,c2});
                }
            }
        }
        return ans;
    }
};