class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for( char ch : s){
            if(!st.empty() && (abs(st.top()-ch)==1 || abs(st.top()-ch)==25)){
                st.top();
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        string ans= "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna