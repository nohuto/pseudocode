/*
 * XREFs of ??$_CallHandler@V_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_@@@DragViewEventSource@@AEAAJAEBV_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_@@@Z @ 0x1803492E4
 * Callers:
 *     _lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator() @ 0x180349870 (_lambda_5cfd3f0af95211bcf00df36e1e99671e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler<_lambda_49c8f387d7bd4d1c1196c6eeb9154caf_>(
        __int64 a1,
        __int128 **a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 96, (__int64)&v9);
  v4 = *(_QWORD *)(a1 + 48);
  v8 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  v5 = -2147023728;
  if ( v4 )
  {
    v7 = **a2;
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, &v7, *(_QWORD *)a2[1]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v5;
}
