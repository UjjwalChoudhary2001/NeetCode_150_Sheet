class Solution {
public:
    bool isAnagram(string s1,string s2)
    {   
        if(s1.size()!=s2.size())
        {
            return false;
        }

        char smap[26]={0};
        char tmap[26]={0};

        for(int i=0;i<s1.size();i++)
        {
            smap[s1[i]-'a']++;
            tmap[s2[i]-'a']++;
        }

        for(int i=0;i<s1.size();i++)
        {
            if(smap[s1[i]-'a']!=tmap[s1[i]-'a'])
            {
                return false;
            }
        }

        return true;
    }

    //Brute force
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<int>taken(strs.size(),0);
        vector<vector<string>>res;

        for(int i=0;i<strs.size();i++)
        {   
            if(taken[i]==1)
            {
                continue;
            }

            string s1 = strs[i];
            vector<string>ans;
            ans.push_back(s1);

            for(int j=i+1;j<strs.size();j++)
            {   
                string s2 = strs[j];
                if(taken[j]==0)
                {
                    if(isAnagram(s1,s2))
                    {
                        taken[j]=1;
                        ans.push_back(s2);
                    }
                }
            }

            res.push_back(ans);
        }

        return res;
    }
};
