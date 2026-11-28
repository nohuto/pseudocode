/*
 * XREFs of ?Release@CSecurityZoneChecker@@UEAAKXZ @ 0x180378BC0
 * Callers:
 *     CSecurityZoneChecker_CreateInstance @ 0x180379140 (CSecurityZoneChecker_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::Release(CSecurityZoneChecker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSecurityZoneChecker::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
