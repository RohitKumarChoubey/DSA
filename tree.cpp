#include<bits/stdc++.h>
using namespace std;

class Tree{
    public:
        int val;
        Tree* left, *right;
        Tree(int v){
            this->val=v;
            this->left=NULL;
            this->right=NULL;
        }
        void IInorder(Tree *root){
            stack<Tree *> st;
            Tree *r=root;
            while(!st.empty() || r){
                if(r){
                    st.push(r);
                    r=r->left;
                }
                else{
                    r=st.top(); st.pop();
                    printf("%d ",r->val);
                    r=r->right;
                }
            }
            return ;
        }
        void Inorder(Tree *root){
            if(root!=NULL){
                Inorder(root->left);
                cout<<root->val<<" ";
                Inorder(root->right);
            }
        }
};


int main(){
    vector<int> arr={1,2,3,4,5,6};
    Tree *root=new Tree(arr[0]);
    int n=arr.size();
    int i=1;
    queue<Tree *> q;
    q.push(root);
    while(!q.empty() && i<n){
        Tree *t=q.front(); q.pop();
        if(i<n){
            Tree *leftTemp=new Tree(arr[i]);
            t->left=leftTemp;
            q.push(leftTemp);
            i++;
        }
        if(i<n){
            Tree *righttemp=new Tree(arr[i]);
            t->right=righttemp;
            q.push(righttemp);
            i++;
        }
    }
    Inorder(root);
    return 0;
}
