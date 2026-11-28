/*
 * XREFs of ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x180328FCC
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18030DDD0 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpressionData::GetFirstPageQueryParams(RTL_SRWLOCK *this, struct INamedPropertyStore **a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 2, &v5);
  LODWORD(v3) = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct INamedPropertyStore **))v3[49].Ptr)(
                  v3[49].Ptr,
                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                  a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (unsigned int)v3;
}
