#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void search(vector<int> &nums, vector<bool> &chosen)
    {
        if (permutation.size() == nums.size())
        {
            ans.push_back(permutation);
            return;
        }
        else
        {
            for (int i = 0; i < nums.size(); i++)
            {
                if (chosen[i] == true)
                    continue;
                chosen[i] = true;
                permutation.push_back(nums[i]);
                search(nums, chosen);
                permutation.pop_back();
                chosen[i] = false;
            }
        }
    }

    vector<vector<int>> permute(vector<int> &nums)
    {
        vector<bool> chosen(nums.size());
        search(nums, chosen);
        return ans;
    }

    vector<int> permutation;
    vector<vector<int>> ans;
};

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n, x;

    cin >> n;

    vector<int> nums;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        nums.push_back(x);
    }

    Solution s;
    vector<vector<int>> solution = s.permute(nums);

    for (auto a : solution)
    {
        for (auto b : a)
            cout << b << " ";
        cout << "\n";
    }
}

// LINK: https://leetcode.com/problems/permutations/description/