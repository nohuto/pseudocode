/*
 * XREFs of ??_ECObjectWindow@@UEAAPEAXI@Z @ 0x1803A50C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CObjectWindow *__fastcall CObjectWindow::`vector deleting destructor'(CObjectWindow *this, char a2)
{
  *(_QWORD *)this = &CObjectWindow::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
