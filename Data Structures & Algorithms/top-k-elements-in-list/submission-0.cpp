class Solution {
public:
    //First Try
    //TC: O(n)+O(u)+O(ulogu) but in worst case u=n
    //SC: 2*O(u)
    static bool cmp(pair<int,int>p1,pair<int,int>p2)
    {
        return p1.second>p2.second;
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp; //stores u unique elem so
        //O(u) SC

        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++; //O(n) TC
        }

        vector<pair<int,int>>v(mp.begin(),mp.end()); //O(u) TC
        sort(v.begin(),v.end(),cmp); //O(ulogu) TC

        vector<int>ans;
        int i=0;
        for(auto it:v) //O(k) TC but negligible
        {
            i++;
            if(i<=k)
            {
                ans.push_back(it.first);
            }
            else{
                break;
            }
        }

        return ans;
    }
};