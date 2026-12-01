class Solution {
public:
    int nthUglyNumber(int n) {
        long long i = 0;
        set<long long> v1;
        v1.insert(1);
        
        while (i < n) {
            long long curr = *next(v1.begin(), i);
            v1.insert(2 * curr);
            v1.insert(3 * curr);
            v1.insert(5 * curr);
            i++;
        }
        
        // for (auto it : v1){
        //     cout << it << endl;
        // }
        
        return *next(v1.begin(), n - 1);
    }
};
