//--------------------------------------------------------------+
// ID_DIVISION.ino - Generate an identification label on Serial | 
//--------------------------------------------------------------+
/*
 Code Use Example:

  SKETCH.ino
 +------------------------------------------------------------+
 |#include "/home/leocarvalho/Arduino/ID_DIVISION.ino"        |
 |...                                                         |
 |void setup()                                                |
 |{                                                           |
 +------------------------------------------------------------+

   PROGRAM_ID    = __FILE__     ;                            
   OBJECT_FILES  = __BASE_FILE__;                 
   DATE_COMPILED = __TIMESTAMP__;                            
   REMARKS       = "some text about the sketch";  
   ID_DIVISION();                                            

 +------------------------------------------------------------+
 |...                                                         |
 |}                                                           |
 |void loop()                                                 |
 |{                                                           |
 |...                                                         |
 |}                                                           |
 |...                                                         |
 +------------------------------------------------------------+
*/
//------------------------------------------------------------------------------------+
String PROGRAM_ID                 ;
String OBJECT_FILES               ;
String DATE_COMPILED              ;
String REMARKS                    ;
int    ID_DIVISION() 
{ Serial.begin (9600)             ;
  while(!Serial)                  ;
  Serial.print("\n+---------------+\n| ID DIVISION   |");
  Serial.print("\n+---------------+---------------------------------------------------+");
  String text                     ;
  text   = "\n| PROGRAM-ID    : (";
  text  +=      PROGRAM_ID        ;
  text  += ")"                    ;
  Serial.print(text)              ;
  text   = "\n| OBJECT_FILES  : (";
  text  +=      OBJECT_FILES      ;
  text  += ")"                    ;
  Serial.print(text)              ;
  Serial.print("\n| AUTHOR        : (\u00A92025 BY \u00A3\u20AC\u00D8 CA\u00AEVALHO)");
  text  = "\n| DATE-COMPILED : (Date(WYMD): ";
  text  += DATE_COMPILED.substring( 0,  3);
  text  += " "                    ;
  text  += DATE_COMPILED.substring(20, 24);
  text  += "/"                    ;
  text  += DATE_COMPILED.substring( 4,  7);
  text  += "/"                    ;
  if      (DATE_COMPILED[8] == ' ')
 {text  += "0"                    ;}
  else
 {text  += DATE_COMPILED[8]       ;}
  text  += DATE_COMPILED[9]       ;
  text  += " - Time(HMS): "       ;
  text  += DATE_COMPILED.substring(11, 19);
  text  += ")"                    ;
  Serial.print(text)              ;
  text   = "\n| C    VERSION  : (";
  text  +=         __VERSION__    ;
  text  += ")"                    ;
  Serial.print(text)              ;
  if               (REMARKS.length()   != 0)
 {Serial.print("\n| REMARKS       : (");
  Serial.print(REMARKS           );
  Serial.print(")")               ;}
  Serial.print("\n+---------------+---------------------------------------------------+\n\n");
  Serial.end()                    ;
  return 0                        ;}
//------------------------------------------------------------------------------------+
