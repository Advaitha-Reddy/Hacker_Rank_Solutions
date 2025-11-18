bool iskaprekar(long long n){
    long long number=n;
    long long square=n*n;
    long long d=to_string(number).size();
    
    string num=to_string(square);
    long long d1=num.size();
    
    string l=num.substr(0,d1-d);
    string r=num.substr(d1-d);
    
    long long lval=l.empty()?0:stoll(l);
    long long rval=stoll(r);
    
    if(lval+rval==number) return true;
    
    return false;
    
    
}
void kaprekarNumbers(int p, int q) {
    bool found=false;
    for(long long l=p;l<=q;l++){
        if(iskaprekar(l)){
            cout<<l<<" ";
            found=true;
        }
    }
    if(!found){
        cout<<"INVALID RANGE";
    }

}
