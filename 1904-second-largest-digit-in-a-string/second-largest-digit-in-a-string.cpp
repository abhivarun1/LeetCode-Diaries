class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits;
        for(char c: s){
            if(isdigit(c)){
                digits.push_back(c - '0');
            }
        }
        set<int> st(digits.begin(),digits.end());
        if(st.size() >= 2) {
            return *prev(st.end(), 2);
        }
        return -1;
    }
};