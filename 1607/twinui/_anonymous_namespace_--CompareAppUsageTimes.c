/*
 * XREFs of _anonymous_namespace_::CompareAppUsageTimes @ 0x180455FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _anonymous_namespace_::IsTimeMoreRecent @ 0x180456B00 (_anonymous_namespace_--IsTimeMoreRecent.c)
 */

char __fastcall anonymous_namespace_::CompareAppUsageTimes(RTL_SRWLOCK **a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(*a1 + 6, &v6);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(*a2 + 6, &v5);
  LOBYTE(a2) = anonymous_namespace_::IsTimeMoreRecent((char *)&(*a1)[4].Ptr + 4, (char *)&(*a2)[4].Ptr + 4);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return (char)a2;
}
