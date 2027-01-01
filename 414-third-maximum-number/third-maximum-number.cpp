class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int first=INT_MIN;
        int second=INT_MIN;
        int third=INT_MIN;
        
        int dublicate= 0;
        set<int> s;
        

       for(auto m : nums)
        {
                s.insert(m);
        }
        dublicate=nums.size()-s.size();

        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>first)
            {
                third=second;
                second=first;
                first=nums[i];
            }
              else if(nums[i]<first&&nums[i]>second)
            {
                third=second;
                second=nums[i];
            }
            else if(nums[i]<second&&nums[i]>third)
            {
                third=nums[i];
            }
            
          
        }  
        if( nums.size()<=2||nums.size()-dublicate<=2)
            return first;

        return third;      
    }
};