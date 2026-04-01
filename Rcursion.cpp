// Ques 1: Print name n times using recursion 
        #include <iostream>
        using namespace std;

        class solution{
        public:  
            void PrintName(string name,int count, int n) {
                if(count==n){
                    return;
                }
                cout << name << endl;
                PrintName(name, count + 1, n);
            }
        };
        int main(){
            solution sol;
            int n=5;
            string name="John";
            sol.PrintName(name,0,n);    
            return 0;
        }

// Ques 2: print 1 to n using recursion
        #include <iostream>
        using namespace std;

        class solution{
        public:
        void PrintNumber(int i,int n) {
            if(i>n){
                return;
            }
            cout<< i <<endl;
            PrintNumber(i+1,n);
        }
    };
    int main(){
        solution sol;
        int n=5;
        sol.PrintNumber(1,n);    
        return 0;
    }

// Ques 3: print  n to 1 using recursion
    #include<iostream>
    using namespace std;
    
    class solution{
        public:
        void Printnumber(int i,int n){
            if(i==0){
                return;
            }
            cout<<i<<endl;
            Printnumber(i-1,n);
        }
    };
    int main(){
        solution sol;
        int n=5;
        sol.Printnumber (n,n);
        return 0;
    }

// Ques 4: sum of first n natural numbers
    #include<iostream>
    using namespace std;

    class solution{
        public:
        int Printsum(int n){
            if(n==1){
                return 1;
            }
            return n+Printsum(n-1);
        }
    };
    int main(){
        solution sol;
        int n;
        cin>>n;
        cout << sol.Printsum(n) << endl;    
        return 0;
    }

// ques 5: factorial of a number
    #include<iostream>
    using namespace std;

    class solution{
        public:
        int Printfac(int n){
            if(n==0 || n==1){
                return 1;
            }
            return n*Printfac(n-1);
        }
    };
    int main(){
        solution sol;
        int n;
        cin>>n;
        cout << sol.Printfac(n) << endl;    
        return 0;
    }

// Ques 6: reverse an array
 
    #include<iostream>
    using namespace std;

    class solution{
        public:
        void reverse(int arr[], int i, int n){
            if(i>=n/2){
                return;
            }
            swap(arr[i],arr[n-i-1]);
            reverse(arr,i+1,n);
        }
    };
    int main(){
        solution sol;
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n;i++) cin>>arr[i];
        sol.reverse(arr,0,n);
        for(int i=0; i<n;i++) cout<<arr[i]<<" ";
        
        return 0;

    }
        
// QUES 7: palindrome string
    #include<iostream>
    using namespace std;

    class solution{
        public:
        bool isPalindrome(string s, int i){
            if(i>s.size()/2){
                return true;
            }
            if(s[i]!=s[s.size()-i-1]){
                return false;
            }
            return isPalindrome(s, i+1);
        }
    };
    int main(){
        solution sol;
        string s;
        cin>>s;
        cout<<sol.isPalindrome(s,0)<<endl;
        return 0;
    }

// QUES 8: Fibonacci series
    #include<iostream>
    using namespace std;

    class solution{
        public:
        int Fibonacci(int n){
            if(n==0){
                return 0;
            }
            if(n==1){
                return 1;
            }
            return Fibonacci(n-1)+Fibonacci(n-2);
        }
    };
    int main(){
        solution sol;
        int n;
        cin>>n;
        cout<<sol.Fibonacci(n)<<endl;
        return 0;
    }