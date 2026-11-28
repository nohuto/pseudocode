/*
 * XREFs of ??_ECTpMessage@@UEAAPEAXI@Z @ 0x180108D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

CTpMessage *__fastcall CTpMessage::`vector deleting destructor'(CTpMessage *this, char a2)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
