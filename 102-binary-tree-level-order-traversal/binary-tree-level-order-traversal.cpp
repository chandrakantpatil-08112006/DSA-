class Solution {
public:
    void help(TreeNode* root,vector<int>&level,vector<vector<int>>&ans){
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int n = q.size();
            for(int i=0;i<n;i++){
                TreeNode* curr = q.front();
                q.pop();
                level.push_back(curr->val);
                if(curr->left!=nullptr){
                    q.push(curr->left);
                }
                if(curr->right!=nullptr){
                    q.push(curr->right);
                }
            }
            ans.push_back(level);
            level.clear();
        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<int> level;
        vector<vector<int>> ans;
        if(root==nullptr){
            return ans;
        }
        help(root,level,ans);
        return ans;
    }
};