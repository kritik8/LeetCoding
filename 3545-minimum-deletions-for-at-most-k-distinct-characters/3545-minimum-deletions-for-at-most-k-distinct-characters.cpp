class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> vec(26);
        for (char ch :s) {
            vec[ch - 'a']++;
        }
        sort(vec.begin(),vec.end());
        return accumulate(vec.begin(), vec.end() - k, 0);
    }
};