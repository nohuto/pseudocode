/*
 * XREFs of _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18034990C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@details@wil@@QEAA@XZ @ 0x180349818 (--1-$ScopeExitFn@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@details@wil@@QEAA@XZ.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A3B0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)a1 + 96LL, (__int64)&v5);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  v4 = *(_OWORD *)*(_QWORD *)(a1 + 8);
  (*(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, &v4, 1LL, 1LL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)(a1 + 16) + 48LL))(
           **(_QWORD **)(a1 + 16),
           **(unsigned int **)(a1 + 24));
}
