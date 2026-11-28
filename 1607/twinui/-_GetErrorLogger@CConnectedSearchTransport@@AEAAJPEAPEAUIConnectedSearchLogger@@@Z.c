/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x18031FE34
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(RTL_SRWLOCK *this, struct IConnectedSearchLogger **a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 17, &v6);
  if ( this[18].Ptr )
    v4 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct IConnectedSearchLogger **))this[18].Ptr)(
           this[18].Ptr,
           &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95,
           a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return v4;
}
