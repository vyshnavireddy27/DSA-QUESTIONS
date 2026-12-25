class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(int i=0; i<operations.size(); i++){
            if(operations[i] == "+"){
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                st.push(b);
                st.push(a);
                st.push(a+b);
            }
            else if(operations[i] == "-"){
                int c = st.top();
                st.pop();
                int d = st.top();
                st.pop();
                st.push(d);
                st.push(c);
                st.push(c-d);
            }
            else if(operations[i] == "C"){
                st.pop();

            }
            else if(operations[i] == "D"){
              st.push(st.top()*2);
                
            }
            else{
                st.push(stoi(operations[i]));
            }
        }
        int a = 0;
        while(!st.empty()){
            a += st.top();
            st.pop();
        }
        return a;
    }
};