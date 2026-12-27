class Solution {
public:
    string trafficSignal(int timer) {

        switch(timer)
        {
            case 0 : return "Green";
            case 30: return "Orange";
            default:
            {
                if(30<timer&&timer<=90)
                    return "Red";
                else
                    return "Invalid";
            }
        }
        
        
    }
};