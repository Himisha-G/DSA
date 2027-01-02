class Solution {
public:
    int secondHighest(string s) {

        vector<int> visited(10, 0);

        for(int i = 0; i < s.length(); i++) {

            if(isdigit(s[i])) {
                visited[s[i] - '0'] = 1;
            }
        }

        int count = 0;

        for(int i = 9; i >= 0; i--) {

            if(visited[i] == 1) {
                count++;

                if(count == 2) {
                    return i;
                }
            }
        }

        return -1;
    }
};