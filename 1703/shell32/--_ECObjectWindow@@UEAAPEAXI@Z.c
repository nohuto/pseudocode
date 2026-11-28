/*
 * XREFs of ??_ECObjectWindow@@UEAAPEAXI@Z @ 0x1802CF5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CObjectWindow *__fastcall CObjectWindow::`vector deleting destructor'(CObjectWindow *this, char a2)
{
  *(_QWORD *)this = &CObjectWindow::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
