class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        int l=0;
        bool check=false;
        for(auto it:words){
            int len=it.size();
            string temp=s.substr(l,len);
            if(temp!=it){
                return false;
            }
            l=len+l;
            if(l>=s.size()){
                check=true;
                break;
            }
        }
        if(check){
        return true;
        }
        return false;
    }
};