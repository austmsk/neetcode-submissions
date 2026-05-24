class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen; 
        for(int s : nums) { 
            if(seen.contains(s)) { 
                return true;
            }
            seen.insert(s);
        }

        return false;
    }
};