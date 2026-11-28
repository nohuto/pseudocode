/*
 * XREFs of ??_EIBDATA@@UEAAPEAXI@Z @ 0x180515E10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

IBDATA *__fastcall IBDATA::`vector deleting destructor'(IBDATA *this, char a2)
{
  *(_QWORD *)this = &IBDATA::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
