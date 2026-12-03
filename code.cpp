#include <iostream>
using namespace std;

vector<int> BFS(vector<int> adjList[],int v,int k){
    vector<int> ans;
    queue<int> q;
    vector<bool> visited(v,0);
    q.push(k);
    visited[k]=1;
    while(!q.empty()){
        int node=q.front();
        ans.push_back(node);
        q.pop();
        for(int j=0;j<adjList[node].size();j++){
            if(!visited[adjList[node][j]]){
                visited[adjList[node][j]]=1;
                q.push(adjList[node][j]);
            }
        }
    }
    return ans;
}

void DFS(vector<int> adjList[],vector<int> &ans,int node,vector<bool> &visited){
    ans.push_back(node);
    visited[node]=1;
    for(int i=0;i<adjList[node].size();i++){
        if(!visited[adjList[node][i]]){
            DFS(adjList,ans,adjList[node][i],visited);
        }
    }
}

int main(){
    int edge,vertex;
    cout<<"Enter edge and vertex : ";
    cin>>edge>>vertex;
    vector<int> adjList[vertex];

    for(int i=0;i<edge;i++){
        cout<<"Enter relations : ";
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    //printing the adjacency list
    for(int i=0;i<vertex;i++){
        cout<<i<<" -> ";
        for(int j=0;j<adjList[i].size();j++){
            cout<<adjList[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"BFS Traversal : ";
    vector<int> ans=BFS(adjList,vertex,0);
    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
    ans.clear();
    vector<bool> visited(vertex,0);
    DFS(adjList,ans,0,visited);
    cout<<"DFS Traversal : ";
     for(int val:ans){
        cout<<val<<" ";
    }
}