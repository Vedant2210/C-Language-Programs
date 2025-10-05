class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int l=people.size();
        int left=0;
        int right=l-1;
        int cnt=0;
        sort(people.begin(),people.end());
        while(left<=right){
            if((people[left]+people[right])<=limit){
                cnt++;
                left++;
                right--;
            }
            else{
                right--;
                cnt++;
            }
        }
        return cnt;
    }
};
