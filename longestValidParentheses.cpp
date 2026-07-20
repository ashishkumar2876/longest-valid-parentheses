#include<iostream>
#include<stack>
#include<string>
#include<algorithm>

using namespace std;

int longestValidParentheses(const string &str){

    //declare a stack to store index
    stack<int> index;

    //push the initial value as -1 because initially no value is there
    index.push(-1);

    //initially ans is 0 will update with maximum answer possible
    int ans=0;

    //looping through all the elements to find the longest valid parentheses
    for(int i=0;i<str.size();i++){

        //if it is ( then directly push the index
        if(str[i]=='('){
            index.push(i);
        }

        //otherwise pop the top element , if the stack is empty then push the current index
        //if the stack is not empty after popping means a possible valid parenthesis is present, update the ans accordingly
        else{
            index.pop();

            if(index.empty()){
                index.push(i);
            }
            else{
                ans=max(ans,i-index.top());
            }
        }
    }

    //return the final answer
    return ans;
}

int main(){

    //test cases
    cout<<longestValidParentheses(")()()"); //giving answer as 4
    cout<<longestValidParentheses(")()()((()))(()"); //giving answer as 10

    return 0;
}