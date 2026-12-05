
class Solution {
public:
    string resultingString(string s) {
        string ans;
        stack<char> st;

        for (char ch : s) {

            if (!st.empty() &&
                   (abs(st.top() - ch) == 1 ||
                    abs(st.top() - ch) == 25)) {

                st.pop();
            }else{
                 st.push(ch);
            }

           
        }

        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
