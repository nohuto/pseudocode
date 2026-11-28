/*
 * XREFs of ?Release@CSecurityZoneChecker@@UEAAKXZ @ 0x1802E3050
 * Callers:
 *     CSecurityZoneChecker_CreateInstance @ 0x1802E35A0 (CSecurityZoneChecker_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
