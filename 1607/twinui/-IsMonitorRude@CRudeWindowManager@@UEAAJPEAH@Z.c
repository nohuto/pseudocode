/*
 * XREFs of ?IsMonitorRude@CRudeWindowManager@@UEAAJPEAH@Z @ 0x1800C5700
 * Callers:
 *     ?_IsFullscreenDesktopWindowForeground@CAppTransitionManager@@AEBA_NXZ @ 0x18001E534 (-_IsFullscreenDesktopWindowForeground@CAppTransitionManager@@AEBA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CRudeWindowManager::IsMonitorRude(RTL_SRWLOCK **this, int *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this[17], &SRWLock);
  v4 = SRWLock;
  *a2 = *((unsigned __int8 *)this + 48);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
