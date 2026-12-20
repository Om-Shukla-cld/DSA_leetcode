class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int countf=0;
        for(int i=0; i<chars.length(); i++){
            int count=0;
            for(int j=0; j<word.length(); j++){
                if(chars[i]==word[j]){
                    count++;
                    if(count<=limits[i]){
                        countf++;
                    }
                }
            }
        }
        return countf;
        
    }
};