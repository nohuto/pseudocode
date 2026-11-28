/*
 * XREFs of ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x1800E3E70
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800B5340 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall ShellTargetingTracker::GetTarget(
        ShellTargetingTracker *this,
        enum SHELL_TARGET_IDENTIFIER *a2,
        struct IApplicationView **a3)
{
  char v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 136, (__int64)&v7);
  *(_DWORD *)a2 = *((_DWORD *)this + 48);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 23);
  *a3 = (struct IApplicationView *)*((_QWORD *)this + 23);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v7);
  return 0LL;
}
