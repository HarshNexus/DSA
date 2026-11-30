class Solution {
private:
void solve(int n, vector<string> &ans,int o, int c,string &out){
    if(out.size()==2*n){
        ans.push_back(out);
        return;
    }

    if(o<n){
        out.push_back('(');
        solve(n,ans,o+1,c,out);
        out.pop_back();
    }
    if(c<o){
        out.push_back(')');
        
        solve(n,ans,o,c+1,out);
        out.pop_back();
    }
}
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string out="";
         solve(n,ans,0,0,out);
         return ans;
    }
};