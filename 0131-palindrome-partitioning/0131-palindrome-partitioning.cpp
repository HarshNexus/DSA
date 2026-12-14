class Solution {
private:
bool p(string s){
    int i=0;
    int j=s.size()-1;
    while(i<j){
        if(s[i]==s[j]){
            i++;
            j--;
        }
        else{
            return false;
        }
        
    }
    return true;
}
void solve(string s , vector<vector<string>> &ans,vector<string> &o,int id){

    if(id==s.size()){
        ans.push_back(o);
        return;
    }

    string v="";
    for(int i=id;i<s.size();i++){
        v.push_back(s[i]);
        if(p(v)){
            o.push_back(v);
            solve(s,ans,o,i+1);
            o.pop_back();
        }
    }
}

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> o;
        solve(s,ans,o,0);
        return ans;
    }
};