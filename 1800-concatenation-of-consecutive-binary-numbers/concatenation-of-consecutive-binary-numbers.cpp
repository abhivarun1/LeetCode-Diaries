const int mod = 1e9 + 7;
class Solution {
public:
    string binary(int x) {
        string res = "";
        while (x) {
            if(x & 1) res += '1';
            else res += '0';
            x = x >> 1;
        }
        reverse(res.begin(), res.end());
        return res;
    }

    int concatenatedBinary(int n) {
        string s = "";
        for(int i = 1; i <= n; i++){
            s += binary(i);
        }
        int len = s.size();
        int k = len - 1;
        long long ans = 0;
        long long pow2 = 1;

        while(k >= 0){
            if(s[k] == '1') ans = (ans + pow2) % mod;
            pow2 = (pow2 * 2) % mod;
            k--;
        }

        return static_cast<int>(ans);
    }
};