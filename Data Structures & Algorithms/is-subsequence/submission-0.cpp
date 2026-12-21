class Solution {
public:
    bool isSubsequence(string s, string t) {
        size_t i=0;
        size_t j=0;
        while(i<s.size()&&j<t.size()){
            if(s[i]==t[j]){
                i+=1;

            }
            j+=1;
        }
        return i==s.size();
        
    }
};