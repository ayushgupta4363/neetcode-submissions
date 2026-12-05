class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int n=s.size();
        vector<int>count(128,0);
        int l=0;
        int maxi=0;
        for(int r=0;r<n;r++){

            while(count[s[r]]>0){
              count[s[l]]--;
              l++;
            }

            count[s[r]]++;
          maxi=max(maxi,r-l+1);
        }

   return maxi;
    }
};
