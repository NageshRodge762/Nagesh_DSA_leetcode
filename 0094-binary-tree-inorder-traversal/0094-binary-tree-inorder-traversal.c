/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

void dfs(struct TreeNode* node, int* result, int* returnSize) {
    if (node == NULL) {
        return;
    }
    dfs(node->left, result, returnSize);   // 1. Visit left subtree
    result[(*returnSize)++] = node->val;   // 2. Process current node
    dfs(node->right, result, returnSize);  // 3. Visit right subtree
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int* result = (int*)malloc(100 * sizeof(int));
    *returnSize = 0;
    dfs(root, result, returnSize);
    return result;
}
