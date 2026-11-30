/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:

    unordered_map<Node*, Node*> mp;

    void dfs(Node* node, Node* c_node)
    {
        for(Node* n: node->neighbors)
        {
            if(mp.find(n) == mp.end())
            {
                Node* curr_c_node = new Node(n->val);
                mp[n] = curr_c_node;

                c_node->neighbors.push_back(curr_c_node);

                dfs(n, curr_c_node);
            }
            else
            {
                c_node->neighbors.push_back(mp[n]);
            }

        }
    }

    Node* cloneGraph(Node* node) {
        
        if(node == NULL)
            return NULL;

        Node* c_node = new Node(node->val);
        mp[node] = c_node;

        dfs(node, c_node);

        return c_node;
    }
};