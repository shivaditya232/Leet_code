class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {
        vector<int> vis(1001, 0);
        queue<pair<int,int>> q;
        q.push({start, 0});
        if (start >= 0 && start <= 1000) vis[start] = 1;

        while (!q.empty()) {
            int x = q.front().first;
            int steps = q.front().second;
            q.pop();
            if (x < 0 || x > 1000) continue;

            for (int i = 0; i < nums.size(); i++) {
                int next[3] = {x + nums[i], x - nums[i], x ^ nums[i]};
                for (int k = 0; k < 3; k++) {
                    int nx = next[k];
                    if (nx == goal) return steps + 1;
                    if (nx >= 0 && nx <= 1000 && !vis[nx]) {
                        vis[nx] = 1;
                        q.push({nx, steps + 1});
                    }
                }
            }
        }
        return -1;
    }
};