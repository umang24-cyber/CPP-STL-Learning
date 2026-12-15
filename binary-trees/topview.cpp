#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    vector<int> topView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }
        unordered_map<int, int> topNode;
        queue<pair<TreeNode*, int>> q;

        q.push({root, 0});

        int minHD = 0;
        int maxHD = 0;

        while (!q.empty()) {
            TreeNode* node = q.front().first;
            int hd = q.front().second;
            q.pop();

            if (topNode.find(hd) == topNode.end()) {
                topNode[hd] = node->val;
            }

            if (node->left != nullptr) {
                int leftHD = hd - 1;

                q.push({
                    node->left,
                    leftHD
                });

                minHD = min(minHD, leftHD);
            }

            if (node->right != nullptr) {
                int rightHD = hd + 1;

                q.push({
                    node->right,
                    rightHD
                });

                maxHD = max(maxHD, rightHD);
            }
        }

        vector<int> answer;

        for (int hd = minHD; hd <= maxHD; hd++) {
            answer.push_back(topNode[hd]);
        }

        return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    vector<int> answer = solution.topView(root);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}