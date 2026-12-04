class Solution {
public:
    int firstMatchingIndex(string s) {
        // int n = s.size()-1;
        int st = 0;
        int en = s.size()-1;
        while(st <= en){
            if(s[st] == s[en]){
                return st;
            }
            st++;
            en--;
        }
        return -1;
    }
};