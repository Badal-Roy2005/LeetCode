class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        stack<int> seq;

        for (int x : a) {
            bool alive = true;

            while (alive && !seq.empty() && seq.top() > 0 && x < 0) {
                if (seq.top() < abs(x)) {
                    seq.pop();
                }
                else if (seq.top() == abs(x)) {
                    seq.pop();
                    alive = false;
                }
                else {
                    alive = false;
                }
            }

            if (alive) {
                seq.push(x);
            }
        }

        vector<int> ans;

        while (!seq.empty()) {
            ans.push_back(seq.top());
            seq.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};