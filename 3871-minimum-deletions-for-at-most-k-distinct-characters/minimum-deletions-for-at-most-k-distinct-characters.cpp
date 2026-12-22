class Solution {
public:
    int minDeletion(string s, int k) {
         vector<int>freq(26,0);
        //count character frequencies
        for(char ch:s)
        {
            freq[ch-'a']++;
        }
        //counting distinct character 
        vector<int> v;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)
            {
                v.push_back(freq[i]);
            }
        }
       
        sort(v.begin(),v.end());
        int deletions =0;
        int remove = v.size()-k;
        for(int i=0;i<remove;i++)
        {
            deletions+=v[i];
        }
        return deletions;

    }
};