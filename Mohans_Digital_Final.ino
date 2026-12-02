//Mohan saluja is a bit of a nerd

#include <Audio.h>
#include <Wire.h>
#include <SPI.h>
#include <SD.h>
#include <SerialFlash.h>
#include <Audio.h>
#include <Wire.h>
#include <SPI.h>
#include <SD.h>
#include <SerialFlash.h>

// GUItool: begin automatically generated code
AudioInputI2S            i2s2;           //xy=55,236
AudioFilterStateVariable filter1;        //xy=106,53
AudioEffectWaveshaper    waveshape1;     //xy=250,113
AudioEffectFreeverb      freeverb1;      //xy=316,311
AudioEffectWaveshaper    waveshape2;     //xy=318,229
AudioEffectWaveshaper    waveshape3;     //xy=509,114
AudioFilterFIR           fir1;           //xy=629,181
AudioMixer4              mixer1;         //xy=698,290
AudioFilterStateVariable filter2;        //xy=777,382
AudioOutputI2S           i2s1;           //xy=833,178
AudioOutputUSB           usb1;           //xy=901,456
AudioConnection          patchCord1(i2s2, 0, waveshape2, 0);
AudioConnection          patchCord2(i2s2, 0, freeverb1, 0);
AudioConnection          patchCord3(i2s2, 0, filter1, 0);
AudioConnection          patchCord4(filter1, 2, waveshape1, 0);
AudioConnection          patchCord5(waveshape1, waveshape3);
AudioConnection          patchCord6(freeverb1, 0, mixer1, 2);
AudioConnection          patchCord7(waveshape2, 0, mixer1, 1);
AudioConnection          patchCord8(waveshape3, fir1);
AudioConnection          patchCord9(fir1, 0, mixer1, 0);
AudioConnection          patchCord10(mixer1, 0, i2s1, 0);
AudioConnection          patchCord11(mixer1, 0, i2s1, 1);
AudioConnection          patchCord12(mixer1, 0, filter2, 1);
AudioConnection          patchCord13(mixer1, 0, filter2, 0);
AudioConnection          patchCord14(filter2, 2, usb1, 0);
AudioConnection          patchCord15(filter2, 2, usb1, 1);
AudioControlSGTL5000     sgtl5000_1;     //xy=684,110
// GUItool: end automatically generated code


//  THIS HERE IS WITHOUT THE FIR
// // GUItool: begin automatically generated code
// AudioInputI2S            i2s2;           //xy=55,236
// AudioFilterStateVariable filter1;        //xy=106,53
// AudioEffectWaveshaper    waveshape1;     //xy=250,113
// AudioEffectFreeverb      freeverb1;      //xy=316,311
// AudioEffectWaveshaper    waveshape2;     //xy=318,229
// AudioEffectWaveshaper    waveshape3;     //xy=509,114
// AudioMixer4              mixer1;         //xy=698,290
// AudioFilterStateVariable filter2;        //xy=777,382
// AudioOutputI2S           i2s1;           //xy=833,178
// AudioOutputUSB           usb1;           //xy=901,456
// AudioConnection          patchCord1(i2s2, 0, waveshape2, 0);
// AudioConnection          patchCord2(i2s2, 0, freeverb1, 0);
// AudioConnection          patchCord3(i2s2, 0, filter1, 0);
// AudioConnection          patchCord4(filter1, 2, waveshape1, 0);
// AudioConnection          patchCord5(waveshape1, waveshape3);
// AudioConnection          patchCord6(freeverb1, 0, mixer1, 2);
// AudioConnection          patchCord7(waveshape2, 0, mixer1, 1);
// AudioConnection          patchCord8(waveshape3, 0, mixer1, 0);
// AudioConnection          patchCord9(mixer1, 0, i2s1, 0);
// AudioConnection          patchCord10(mixer1, 0, i2s1, 1);
// AudioConnection          patchCord11(mixer1, 0, filter2, 1);
// AudioConnection          patchCord12(mixer1, 0, filter2, 0);
// AudioConnection          patchCord13(filter2, 2, usb1, 0);
// AudioConnection          patchCord14(filter2, 2, usb1, 1);
// AudioControlSGTL5000     sgtl5000_1;     //xy=684,110
// // GUItool: end automatically generated code

// // GUItool: end automatically generated code



// I JUST HAD TO TYPE 200 COMMAS FOR THIS MOTHER FUCKER
// Anyways... I got this array from a 200 point sample read of an IR on my computer from Python
// the code was using numpy and a soundfile library. All open source, stuff I got from the web
// the idea was getting something that could do Fast Fourier Transform on an Ir i put in without any on board processing.
//I'm going to run this into a ladder filter (size 200 so the cpu usage isn't too crazy. Normal size on PY is tens of thousands)
const short array[200] = {10000,  3709,  2054,  2587,  1135,   555,   417,   587,   405,   301,   178,   199,
240,   148,    86   ,105,   123   , 76,    71   , 66,    67  ,  48,    46   , 28,
39,    44,    22  ,  23 ,   22  ,  24 ,   28  ,  21 ,   15 ,   18 ,   20  ,  13,
12,    10,    12 ,    8  ,   9 ,    5  ,   8 ,    7  ,   8,     7  ,   5 ,    6,
5,     5 ,    4,     4   ,  4,     6   ,  4,     2   ,  3     ,4   ,  4,     4,
3,     2  ,   4     ,3    , 2     ,2    , 3     ,4    , 2    , 2    , 2     ,3,
3,     2   ,  2    , 2     ,3    , 2     ,2    , 1     ,2   ,  2     ,1    , 1,
2,     2    , 2   ,  1,     1   ,  2     ,2   ,  1,     1  ,   1,     1   ,  1,
1,     1    , 2  ,   2 ,    1  ,   1,     1  ,   2 ,    1 ,    1 ,    1  ,   2,
1,     1,     1 ,    1  ,   1 ,    1 ,    1 ,    1  ,   1,     1  ,   1 ,    1,
1,     1 ,    1,     1   ,  1,     1  ,   1,     1   ,  1     ,1   ,  1     ,1,
1,     1  ,   1     ,1    , 1     ,1   ,  1     ,1    , 1    , 1    , 1    , 1,
1,     1   ,  1    , 1     ,1    , 1    , 1    , 1     ,1   ,  1     ,1   ,  1,
1,     1    , 1   ,  1,     1   ,  1     ,1   ,  1,     1  ,   1,     1  ,   1,
1,    1     , 1  ,   1 ,    1  ,   1,     1  ,   1 ,    1 ,    1 ,    1 ,    1,
1,     1    , 1 ,    1  ,   1 ,    1 ,    1 ,    1  ,   1,     1  ,   1,     1,
1,     1    , 1,     1   ,  1,     1  ,   1,     1};

// const short test[200];

// const short array[30] = {32767,  3709,  2054,  2587,  1135,   555,   417,   587,   405,   301,   178,   199,
// 240,   148,    86   ,105,   123   , 76,    71   , 66,    67  ,  48,    46   , 28,
// 39,    44,    22  ,  23 ,   22  ,  24}; //30?


float dist[257]; //the distortion setting
float dist2[257]; //the distortion setting phase 2
float drive[257]; //the overdrive/light shaping setting

// #define PI 3.1415926535897932384626433832795;

void setup(){
AudioMemory(12); //always include this when using the Teensy Audio Library even if you don't know what it is yet!

sgtl5000_1.enable();
sgtl5000_1.volume(0.5);
// waveform1.begin(WAVEFORM_SINE); //25 - 28 this is my test tone
// waveform1.frequency(1000);
// waveform1.amplitude(0.2); //amplitude (volume) can be 0 to 1 and this is usually a good volume for headphones

pinMode(A14, OUTPUT);
pinMode(36, INPUT);

//sgtl5000_1.volume(1);
sgtl5000_1.inputSelect(AUDIO_INPUT_LINEIN);

fir1.begin(array, 200);
// fir1.end();
}

void loop(){

// int c = map(analogRead(A13), 0, 1023, 0, 255); // LEDS
// analogWrite(A14, c); // LEDS
//thinking about setting up an eq here.
sgtl5000_1.eqSelect(3); //5 band graphic equalizer
// sgtl5000_1.eqBands(-0.4f, -11.0f, -0.1f, 0.1f, 0.2f); //bass, mid_bass, midrange, mid_treble, treble|| This should add a low-low mid cut, and a treble boost

if(digitalRead(36) == HIGH) //mode selector
{

 mode1(); //if then mode1

} else {
  // waveform1.amplitude(0.0f); <--this is for testing with a waveform

mode2(); //if then mode2
  
  }

filter2.frequency(20.0f); //weird sub frequency attenuation

}


void mode1(){
//distortion channel
  
  float b = map(analogRead(A13), 0, 1023, 0, 50); //tanh constant
//above is for the tangent distortion network constant.
//I want a pot to up the gain. enough to where it hardclipps the wave but not enough to where its overkill on the CPU. 50 is an insane amount. Could lower but maybe not lol.

  updateWaveTable1(b);

  mixer1.gain(0, 0.3); //lower the damn volume
  mixer1.gain(1, 0.0); //adjusting mixer gain
  mixer1.gain(2, 0.0);
//above is mixer gain for the distortion channel

}


void updateWaveTable1(float a)
{

filter1.frequency(300);

for(int i = 0; i<257; i++)
{
  float z = (i/(128.5)) - 1;
  float x = (2/PI) * atan(a * z); //soft atan distortion
  float y = tanh(a * z); //hard tanh distortion
  dist[i] = x; 
  dist2[i] = y;
}
//I've got two waveshapers running above. tanh and atan distortion algorithms that sound super nasty when put together
waveshape1.shape(dist, 257); //wave shaping application
waveshape3.shape(dist2, 257); //wave shaping application


}

void mode2(){

//clean channel
float b = map((float) analogRead(A13), 0, 1023, 0, 3); //verb constant

  mixer1.gain(0, 0.0); //readjusting mixer gain
  mixer1.gain(1, 0.3);
  // mixer1.gain(2, 1.0);

//this is atan shaping right here-- more information on line 158

for(int i = 0; i<257; i++)
{
  float z = (i/(128.5)) - 2;
  float x = (2/PI) * atan(3.0f * z); //soft distortion using arctan modeling
  drive[i] = x;
}

//waveshaper for soft tone shaping on the 'clean channel'

waveshape2.shape(drive, 257); //shaping

//I wanted toggleable reverb whose parameters change based on the reading of the pot

if(b <= .5){
  mixer1.gain(2, 0.0);
} else{
  mixer1.gain(2, 0.3);
freeverb1.roomsize(b); //reverb controlled by b knob
freeverb1.damping(b);
}
}
