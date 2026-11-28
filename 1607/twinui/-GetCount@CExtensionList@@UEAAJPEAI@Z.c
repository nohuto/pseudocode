/*
 * XREFs of ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x180587940
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180588820 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D38 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CExtensionList::GetCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 13, &v5);
  *a2 = (unsigned int)this[3].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v5);
  return 0LL;
}
