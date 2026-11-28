/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180164620
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18016452C (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18016468C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18016672C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  int v2; // ebx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((__int64)this - 56);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, (CProjectionManager *)((char *)this + 168));
  *((_DWORD *)this + 40) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2 != 1);
  CProjectionManager::_RecoverProjectionAppList((CProjectionManager *)((char *)this - 56));
  return 0LL;
}
