/*
 * XREFs of ??_GCRunningTime@@UEAAPEAXI@Z @ 0x1802E9C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRunningTime *__fastcall CRunningTime::`scalar deleting destructor'(CRunningTime *this, char a2)
{
  *(_QWORD *)this = &CRunningTime::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
