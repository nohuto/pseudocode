/*
 * XREFs of _lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator() @ 0x180349870
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5cfd3f0af95211bcf00df36e1e99671e_@@@details@wil@@QEAA@XZ @ 0x1803497F8 (--1-$ScopeExitFn@V_lambda_5cfd3f0af95211bcf00df36e1e99671e_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_adc5d608e06d2a5292faecf71f8452e5_::operator() @ 0x18034999C (_lambda_adc5d608e06d2a5292faecf71f8452e5_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_CallHandler@V_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_@@@DragViewEventSource@@AEAAJAEBV_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_@@@Z @ 0x1803492E4 (--$_CallHandler@V_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_@@@DragViewEventSource@@AEAAJAEBV_lamb.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v4 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v4 + 1) = v2;
  DragViewEventSource::_CallHandler<_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_>(**(_QWORD **)a1, (__int128 **)&v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(**(_QWORD **)a1 + 96LL, (__int64)&v5);
  v3 = *(_QWORD *)(**(_QWORD **)a1 + 56LL);
  v4 = *(_OWORD *)*(_QWORD *)(a1 + 8);
  (*(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, &v4, 2LL, 2LL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
