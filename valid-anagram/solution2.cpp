class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.length() != t.length()) {
            return false;
        }
        while (s.length() > 0) {

            char temp = s[0];
            bool found = false;

            for (int i = 0; i < t.length(); i++) {

                if (temp == t[i]) {

                    s.erase(0,1);
                    t.erase(i,1);
                    found = true;
                    break;
                }
            }
            if (found != true) {

                return false;
            }
        }

        return true;

    }
};