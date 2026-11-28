/*
 * XREFs of ??_ECIStreamAdapter@@UEAAPEAXI@Z @ 0x180104D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

CIStreamAdapter *__fastcall CIStreamAdapter::`vector deleting destructor'(CIStreamAdapter *this, char a2)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
