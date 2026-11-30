class Solution {
public:
    int passThePillow(int n, int time) {
        int x = time / (n - 1);
        int res = time % (n - 1);
        
        if (x % 2 == 0) {
            return 1 + res;
        } else {
            return n - res;
        }
    }
};