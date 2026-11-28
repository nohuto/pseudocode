/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ @ 0x180304DE0
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1803077B4 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
