/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ @ 0x1800246C0
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18002265C (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180024C7C (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
