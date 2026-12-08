class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> count;
        int digit;

        while (n > 0) {
            digit = n % 10;
            n = n / 10;
            count[digit]++;
        }

        int ans = 0;
        for (auto& it : count) {
            ans += it.first * it.second;
        }

        return ans;
    }
};