class Solution {
public:
    vector<int> getNextSmallerElementIdx(vector<int>& arr, int n)
    {
        stack<int> s;
        vector<int> ans(n);

        for(int i=n-1; i>=0; i--)
        {
            while(!s.empty() && arr[i] <= arr[s.top()])
            {
                s.pop();
            }

            if(s.empty())
            {
                ans[i] = n;
            }
            else ans[i]= s.top();

            s.push(i);
        }

        return ans;
    }

    vector<int> getPrvsSmallerElementIdx(vector<int>& arr, int n)
    {
        stack<int> s;
        vector<int> ans(n);

        for(int i=0; i<n; i++)
        {
            while(!s.empty() && arr[i] <= arr[s.top()])
            {
                s.pop();
            }

            if(s.empty())
            {
                ans[i] = -1;
            }
            else ans[i] = s.top();
            s.push(i);
        }

        return ans;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n= heights.size();
        vector<int> nextSmallerElement = getNextSmallerElementIdx(heights,n);
        vector<int> prvsSmallerElement = getPrvsSmallerElementIdx(heights, n);

        int maxArea = INT_MIN;

        for(int i=0; i<n; i++)
        {
            int area= heights[i] * (nextSmallerElement[i] - prvsSmallerElement[i] - 1);
            maxArea= max(area, maxArea);
        }

        return maxArea;
    }
};
