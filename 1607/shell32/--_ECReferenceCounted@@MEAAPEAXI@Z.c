/*
 * XREFs of ??_ECReferenceCounted@@MEAAPEAXI@Z @ 0x180379330
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CReferenceCounted *__fastcall CReferenceCounted::`vector deleting destructor'(CReferenceCounted *this, char a2)
{
  *(_QWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
