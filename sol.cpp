class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
          

          //using the brute force solution.
        int n = arr.size();
        if(n<3) return false;


        int i = 0;
        int j = 1;
        int k = 2;
        while(k<n){
            if((arr[i]%2 != 0) && (arr[j]%2 != 0) && (arr[k]%2 != 0)){
                  return true;
            }
            i++;
            j++;
            k++;
        }



      return false;

    }
};