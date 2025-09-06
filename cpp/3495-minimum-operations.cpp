#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minOperations(vector<vector<int>>& queries) {
       long long ans=0;
        for(vector<int> &q:queries){

            long long  left=q[0];
            long long  right=q[1];
             
            long long prev=1;
            long long ops=0;
            for(long long operations=1;operations<=16;operations++){
                long long curr=prev*4ll;
                long long leftrange=max(left,prev);
                long long rightrange=min(right,curr-1);
                if(rightrange>=leftrange){
                    ops+=(rightrange-leftrange+1)*operations;
                }
                prev=curr;
            }
            ans+=(ops+1)/2;
        }
        return ans;

     }
};
int main() {
    Solution sol;

    // Example input
    vector<vector<int>> queries = {
        {1, 2},
        {2, 4}
    };

    // Call function
    long long result = sol.minOperations(queries);

    // Print output
    cout << "Result: " << result << endl;

    return 0;
}
