// return a vector of two number in which both number doesn't contain zero's in it
// time complexity = O(n*logn)

class Solution {
public:
    bool check(int num){
        while(num){
            if(num%10 == 0) return false;
            num = num/10;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        for(int a = 1; a<=n-1; a++){
            int b = n-a;
            if(check(a) && check(b)){
                return {a,b};
            }
        }

        return {};
    }
};