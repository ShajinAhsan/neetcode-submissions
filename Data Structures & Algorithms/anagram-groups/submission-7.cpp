class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> bucket;
        for (string s : strs) {
            vector<int> freq(26);
            for (char c : s) {
                freq[c - 'a']++;
            }
            string key = "";
            for (int i = 0; i < 26; i++) {
                key += '#' + freq[i];
            }
            bucket[key].push_back(s);
        }
        vector<vector<string>> ans;
        for (auto &[key, val] : bucket) {
            vector<string> temp;
            for (string s : val) {
                temp.push_back(s);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
