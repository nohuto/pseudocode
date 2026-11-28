/*
 * XREFs of ?GetRudeWindow@CRudeWindowManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804B3200
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CRudeWindowManager::GetRudeWindow(RTL_SRWLOCK **this, HWND *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this[17], &SRWLock);
  v4 = SRWLock;
  *a2 = (HWND)this[5];
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
