#include <iostream>
#include <algorithm>
#include <string>


using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        bool result;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        for(int i = 0; i < s.length(); i++){
            if (s[i] == t[i] && s.length() == t.length()){
                result = true;

            }
            else{
                result = false;
                break;
            }
            
        }
        return result;
    }
};    