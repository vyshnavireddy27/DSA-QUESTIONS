class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sum = 0;
        int sum_2 = 0;
        int b = 0;
        for(int i=1; i<=n*2; i++){
            if(i%2 == 0){
               sum = sum + i;
            }
            else{
                sum_2+=i;
            }
        }
        while(sum!=0 && sum_2!=0){
            if(sum >= sum_2){
                sum = sum % sum_2;
            }
            else{
                sum_2 = sum_2% sum;
            }
        }
        int num;
        if(sum == 0){
             num = sum_2;
        }
        else{
            num = sum;
        }
        return num;
    }
};