class Solution {
public:
    int romanToInt(string s) {
        int ans = 0;
        stack<char> st;
        st.push(s[0]);
        for(int i=0; i<s.size(); i++){
            char ch = s[i];
            char top = st.top();
            if(ch == 'M'){
                if(top == 'C'){
                    ans += 800;
                }else{
                    ans += 1000;
                }
            }else if(ch == 'D'){
                if(top == 'C'){
                    ans += 300;
                }else{
                    ans += 500;
                }
            }else if(ch == 'C'){
                if(top == 'X'){
                    ans += 80;
                }else{
                    ans += 100;
                }
            }else if(ch == 'L'){
                if(top == 'X'){
                    ans += 30;
                }else{
                    ans += 50;
                }
            }else if(ch == 'X'){
                if(top == 'I'){
                    ans += 8;
                }else{
                    ans += 10;
                }
            }else if(ch == 'V'){
                if(top == 'I'){
                    ans += 3;
                }else{
                    ans += 5;
                }
            }else{
                ans += 1;
            }
            st.push(ch);
        }
        return ans;
    }
};