/**You are a thief who has broken into a vault. You find n items, each with a specific weight and value. You have a knapsack that can carry at most W kilograms. Unlike the fractional knapsack, in the 0/1 knapsack problem you cannot take fractions of items - you either take an item completely or leave it behind.
Your task is to determine the maximum total value you can steal without exceeding the weight capacity of your knapsack.
Input:
•	n: number of items (1 ≤ n ≤ 1000)
•	weights[]: array where weights[i] is weight of item i in kg (1 ≤ weights[i] ≤ W)
•	values[]: array where values[i] is value of item i in dollars (1 ≤ values[i] ≤ 10⁶)
•	W: maximum weight capacity of knapsack in kg (1 ≤ W ≤ 10⁴)
Output:
•	Maximum total value possible
Example:
text
Input:
n = 4
weights = [2, 3, 4, 5]
values = [3, 4, 5, 6]
W = 5

Output:
7

Explanation:
Take items with weights 2 and 3 (total weight = 5, total value = 3 + 4 = 7)
OR
Take item with weight 5 (total weight = 5, total value = 6)
Maximum is 7

Solve : */
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int knapSack(int W, vector<int>& weights, vector<int>& values) {
    int n = weights.size();
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));
    
    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (weights[i-1] <= w) {
                dp[i][w] = max(dp[i-1][w], 
                               dp[i-1][w-weights[i-1]] + values[i-1]);
            } else {
                dp[i][w] = dp[i-1][w];
            }
        }
    }
    
    return dp[n][W];
}

int main() {
    vector<int> values = {60, 100, 120};
    vector<int> weights = {10, 20, 30};
    int W = 50;
    
    cout << "Maximum value: " << knapSack(W, weights, values) << endl;
    return 0;
}
