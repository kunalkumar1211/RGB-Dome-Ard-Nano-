#define Red 3
#define Green 5
#define Blue 9// the pin the LED is attached to (must be a PWM pin, e.g., 3, 5, 6, 9, 10, or 11 on Uno)

#define HOLD_TIME 3000


void setup() {
  // no need to call pinMode() for analogWrite()
}

void a1(){

analogWrite(Red,128), analogWrite(Green,0), analogWrite(Blue,0), delay(HOLD_TIME);     // maroon
analogWrite(Red,139), analogWrite(Green,0), analogWrite(Blue,0), delay(HOLD_TIME);     // dark red
analogWrite(Red,165), analogWrite(Green,42), analogWrite(Blue,42), delay(HOLD_TIME);   // brown
analogWrite(Red,178), analogWrite(Green,34), analogWrite(Blue,34), delay(HOLD_TIME);   // firebrick
analogWrite(Red,220), analogWrite(Green,20), analogWrite(Blue,60), delay(HOLD_TIME);   // crimson
analogWrite(Red,255), analogWrite(Green,0), analogWrite(Blue,0), delay(HOLD_TIME);     // red
analogWrite(Red,255), analogWrite(Green,99), analogWrite(Blue,71), delay(HOLD_TIME);   // tomato
}

void a2(){
  
analogWrite(Red,255), analogWrite(Green,127), analogWrite(Blue,80), delay(HOLD_TIME);  // coral
analogWrite(Red,205), analogWrite(Green,92), analogWrite(Blue,92), delay(HOLD_TIME);   // indian red
analogWrite(Red,240), analogWrite(Green,128), analogWrite(Blue,128), delay(HOLD_TIME); // light coral
analogWrite(Red,233), analogWrite(Green,150), analogWrite(Blue,122), delay(HOLD_TIME); // dark salmon
analogWrite(Red,250), analogWrite(Green,128), analogWrite(Blue,114), delay(HOLD_TIME); // salmon
analogWrite(Red,255), analogWrite(Green,160), analogWrite(Blue,122), delay(HOLD_TIME); // light salmon


}
void a3(){

analogWrite(Red,255), analogWrite(Green,69), analogWrite(Blue,0), delay(HOLD_TIME);    
analogWrite(Red,255), analogWrite(Green,140), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,255), analogWrite(Green,165), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,255), analogWrite(Green,215), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,184), analogWrite(Green,134), analogWrite(Blue,11), delay(HOLD_TIME);  
analogWrite(Red,218), analogWrite(Green,165), analogWrite(Blue,32), delay(HOLD_TIME);  
}

void a4(){
// ORANGE / YELLOW
analogWrite(Red,238), analogWrite(Green,232), analogWrite(Blue,170), delay(HOLD_TIME); 
analogWrite(Red,189), analogWrite(Green,183), analogWrite(Blue,107), delay(HOLD_TIME); 
analogWrite(Red,240), analogWrite(Green,230), analogWrite(Blue,140), delay(HOLD_TIME); 
analogWrite(Red,128), analogWrite(Green,128), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,255), analogWrite(Green,255), analogWrite(Blue,0), delay(HOLD_TIME);   

}
void a5(){
  
analogWrite(Red,154), analogWrite(Green,205), analogWrite(Blue,50), delay(HOLD_TIME);  
analogWrite(Red,85), analogWrite(Green,107), analogWrite(Blue,47), delay(HOLD_TIME);   
analogWrite(Red,107), analogWrite(Green,142), analogWrite(Blue,35), delay(HOLD_TIME);  
analogWrite(Red,124), analogWrite(Green,252), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,127), analogWrite(Green,255), analogWrite(Blue,0), delay(HOLD_TIME);   
analogWrite(Red,173), analogWrite(Green,255), analogWrite(Blue,47), delay(HOLD_TIME);  
analogWrite(Red,0), analogWrite(Green,100), analogWrite(Blue,0), delay(HOLD_TIME);     
analogWrite(Red,0), analogWrite(Green,128), analogWrite(Blue,0), delay(HOLD_TIME);     
analogWrite(Red,34), analogWrite(Green,139), analogWrite(Blue,34), delay(HOLD_TIME);   
analogWrite(Red,0), analogWrite(Green,255), analogWrite(Blue,0), delay(HOLD_TIME);     
analogWrite(Red,50), analogWrite(Green,205), analogWrite(Blue,50), delay(HOLD_TIME);   

}

void a6(){
  
// GREENS
analogWrite(Red,144), analogWrite(Green,238), analogWrite(Blue,144), delay(HOLD_TIME); 
analogWrite(Red,152), analogWrite(Green,251), analogWrite(Blue,152), delay(HOLD_TIME); 
analogWrite(Red,143), analogWrite(Green,188), analogWrite(Blue,143), delay(HOLD_TIME); 
analogWrite(Red,0), analogWrite(Green,250), analogWrite(Blue,154), delay(HOLD_TIME);   
analogWrite(Red,0), analogWrite(Green,255), analogWrite(Blue,127), delay(HOLD_TIME);   
analogWrite(Red,46), analogWrite(Green,139), analogWrite(Blue,87), delay(HOLD_TIME);   
analogWrite(Red,102), analogWrite(Green,205), analogWrite(Blue,170), delay(HOLD_TIME); 
analogWrite(Red,60), analogWrite(Green,179), analogWrite(Blue,113), delay(HOLD_TIME);  
analogWrite(Red,32), analogWrite(Green,178), analogWrite(Blue,170), delay(HOLD_TIME);  

}

void a7(){
// CYAN / TEAL
analogWrite(Red,47), analogWrite(Green,79), analogWrite(Blue,79), delay(HOLD_TIME);    
analogWrite(Red,0), analogWrite(Green,128), analogWrite(Blue,128), delay(HOLD_TIME);   
analogWrite(Red,0), analogWrite(Green,139), analogWrite(Blue,139), delay(HOLD_TIME);   
analogWrite(Red,0), analogWrite(Green,255), analogWrite(Blue,255), delay(HOLD_TIME);   
analogWrite(Red,224), analogWrite(Green,255), analogWrite(Blue,255), delay(HOLD_TIME); 
analogWrite(Red,0), analogWrite(Green,206), analogWrite(Blue,209), delay(HOLD_TIME);   
}
void a8(){
  analogWrite(Red,64), analogWrite(Green,224), analogWrite(Blue,208), delay(HOLD_TIME);  
analogWrite(Red,72), analogWrite(Green,209), analogWrite(Blue,204), delay(HOLD_TIME);  
analogWrite(Red,175), analogWrite(Green,238), analogWrite(Blue,238), delay(HOLD_TIME); 
analogWrite(Red,127), analogWrite(Green,255), analogWrite(Blue,212), delay(HOLD_TIME); 
}
void a9(){
  // BLUES
analogWrite(Red,176), analogWrite(Green,224), analogWrite(Blue,230), delay(HOLD_TIME); 
analogWrite(Red,95), analogWrite(Green,158), analogWrite(Blue,160), delay(HOLD_TIME);  
analogWrite(Red,70), analogWrite(Green,130), analogWrite(Blue,180), delay(HOLD_TIME);  
analogWrite(Red,100), analogWrite(Green,149), analogWrite(Blue,237), delay(HOLD_TIME); 
analogWrite(Red,0), analogWrite(Green,191), analogWrite(Blue,255), delay(HOLD_TIME);   
analogWrite(Red,30), analogWrite(Green,144), analogWrite(Blue,255), delay(HOLD_TIME);  
analogWrite(Red,173), analogWrite(Green,216), analogWrite(Blue,230), delay(HOLD_TIME); 
analogWrite(Red,135), analogWrite(Green,206), analogWrite(Blue,235), delay(HOLD_TIME); 
}
void a10(){
  analogWrite(Red,135), analogWrite(Green,206), analogWrite(Blue,250), delay(HOLD_TIME); 
analogWrite(Red,25), analogWrite(Green,25), analogWrite(Blue,112), delay(HOLD_TIME);   
analogWrite(Red,0), analogWrite(Green,0), analogWrite(Blue,128), delay(HOLD_TIME);     
analogWrite(Red,0), analogWrite(Green,0), analogWrite(Blue,139), delay(HOLD_TIME);     
analogWrite(Red,0), analogWrite(Green,0), analogWrite(Blue,205), delay(HOLD_TIME);     
analogWrite(Red,0), analogWrite(Green,0), analogWrite(Blue,255), delay(HOLD_TIME);     
analogWrite(Red,65), analogWrite(Green,105), analogWrite(Blue,225), delay(HOLD_TIME);  
}
void a11(){
  // PURPLES / PINKS
analogWrite(Red,138), analogWrite(Green,43), analogWrite(Blue,226), delay(HOLD_TIME);  
analogWrite(Red,75), analogWrite(Green,0), analogWrite(Blue,130), delay(HOLD_TIME);    
analogWrite(Red,72), analogWrite(Green,61), analogWrite(Blue,139), delay(HOLD_TIME);   
analogWrite(Red,106), analogWrite(Green,90), analogWrite(Blue,205), delay(HOLD_TIME);  
analogWrite(Red,123), analogWrite(Green,104), analogWrite(Blue,238), delay(HOLD_TIME); 
analogWrite(Red,147), analogWrite(Green,112), analogWrite(Blue,219), delay(HOLD_TIME); 
analogWrite(Red,139), analogWrite(Green,0), analogWrite(Blue,139), delay(HOLD_TIME);   
analogWrite(Red,148), analogWrite(Green,0), analogWrite(Blue,211), delay(HOLD_TIME);   
analogWrite(Red,153), analogWrite(Green,50), analogWrite(Blue,204), delay(HOLD_TIME);  
analogWrite(Red,186), analogWrite(Green,85), analogWrite(Blue,211), delay(HOLD_TIME);  
analogWrite(Red,128), analogWrite(Green,0), analogWrite(Blue,128), delay(HOLD_TIME);   
  
}
void a12(){
  analogWrite(Red,216), analogWrite(Green,191), analogWrite(Blue,216), delay(HOLD_TIME); 
analogWrite(Red,221), analogWrite(Green,160), analogWrite(Blue,221), delay(HOLD_TIME); 
analogWrite(Red,238), analogWrite(Green,130), analogWrite(Blue,238), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,0), analogWrite(Blue,255), delay(HOLD_TIME);   
analogWrite(Red,218), analogWrite(Green,112), analogWrite(Blue,214), delay(HOLD_TIME); 
analogWrite(Red,199), analogWrite(Green,21), analogWrite(Blue,133), delay(HOLD_TIME);  
analogWrite(Red,219), analogWrite(Green,112), analogWrite(Blue,147), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,20), analogWrite(Blue,147), delay(HOLD_TIME);  
analogWrite(Red,255), analogWrite(Green,105), analogWrite(Blue,180), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,182), analogWrite(Blue,193), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,192), analogWrite(Blue,203), delay(HOLD_TIME); 
  
}
void a13(){
  analogWrite(Red,216), analogWrite(Green,191), analogWrite(Blue,216), delay(HOLD_TIME); 
analogWrite(Red,221), analogWrite(Green,160), analogWrite(Blue,221), delay(HOLD_TIME); 
analogWrite(Red,238), analogWrite(Green,130), analogWrite(Blue,238), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,0), analogWrite(Blue,255), delay(HOLD_TIME);   
analogWrite(Red,218), analogWrite(Green,112), analogWrite(Blue,214), delay(HOLD_TIME); 
analogWrite(Red,199), analogWrite(Green,21), analogWrite(Blue,133), delay(HOLD_TIME);  
analogWrite(Red,219), analogWrite(Green,112), analogWrite(Blue,147), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,20), analogWrite(Blue,147), delay(HOLD_TIME);  
analogWrite(Red,255), analogWrite(Green,105), analogWrite(Blue,180), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,182), analogWrite(Blue,193), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,192), analogWrite(Blue,203), delay(HOLD_TIME); 
  
}

void a14(){
analogWrite(Red,128), analogWrite(Green,128), analogWrite(Blue,128), delay(HOLD_TIME); 
analogWrite(Red,169), analogWrite(Green,169), analogWrite(Blue,169), delay(HOLD_TIME); 
analogWrite(Red,192), analogWrite(Green,192), analogWrite(Blue,192), delay(HOLD_TIME); 
analogWrite(Red,211), analogWrite(Green,211), analogWrite(Blue,211), delay(HOLD_TIME); 
analogWrite(Red,220), analogWrite(Green,220), analogWrite(Blue,220), delay(HOLD_TIME); 
analogWrite(Red,245), analogWrite(Green,245), analogWrite(Blue,245), delay(HOLD_TIME); 
analogWrite(Red,255), analogWrite(Green,255), analogWrite(Blue,255), delay(HOLD_TIME); 
}




void loop() {

randomSeed(analogRead(A0));
long n = random(1,15);


switch (n){
  case 1: a1();
          break;
  case 2: a2();
          break;
  case 3: a3();
          break;
  case 4: a4();
          break;
  case 5: a5();
          break;
  case 6: a6();
          break;
  case 7: a7();
          break;
  case 8: a8();
          break;
  case 9: a9();
          break;
  case 10: a10();
          break;
  case 11: a11();
          break;
  case 12: a12();
          break;
  case 13: a13();
          break;
  case 14: a14();
          break;

}

}