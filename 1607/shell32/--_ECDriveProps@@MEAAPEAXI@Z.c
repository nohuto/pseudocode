/*
 * XREFs of ??_ECDriveProps@@MEAAPEAXI@Z @ 0x180311840
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDriveProps *__fastcall CDriveProps::`vector deleting destructor'(CDriveProps *this, char a2)
{
  *(_QWORD *)this = &CDriveProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
