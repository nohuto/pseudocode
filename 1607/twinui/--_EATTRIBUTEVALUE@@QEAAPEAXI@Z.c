/*
 * XREFs of ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x1802764E0
 * Callers:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x1803F0510 (--1CAttributeParserBase@@UEAA@XZ.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180178BA4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall ATTRIBUTEVALUE::`vector deleting destructor'(ATTRIBUTEVALUE *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'((char *)this, 16LL, *((_QWORD *)this - 1), ATTRIBUTEVALUE::~ATTRIBUTEVALUE);
  operator delete(v1);
  return v1;
}
