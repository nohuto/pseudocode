/*
 * XREFs of ??_ECTpMessage@@UEAAPEAXI@Z @ 0x1801682A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 */

CTpMessage *__fastcall CTpMessage::`vector deleting destructor'(CTpMessage *this, char a2)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
