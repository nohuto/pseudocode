/*
 * XREFs of ??$_CallHandler@V_lambda_109ccee232debe82242eaba21f58707f_@@@DragViewEventSource@@AEAAJAEBV_lambda_109ccee232debe82242eaba21f58707f_@@@Z @ 0x180349208
 * Callers:
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A3B0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler<_lambda_109ccee232debe82242eaba21f58707f_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  bool v6; // zf
  __int64 v7; // rax
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 96, (__int64)&v12);
  v4 = *(_QWORD *)(a1 + 48);
  v11 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  v5 = -2147023728;
  if ( v4 )
  {
    v6 = **(_BYTE **)a2 == 0;
    v10 = *(_OWORD *)*(_QWORD *)(a2 + 8);
    v7 = *(_QWORD *)v4;
    if ( v6 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(v7 + 48))(v4, &v10, **(_QWORD **)(a2 + 16));
    else
      v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(v7 + 56))(v4, &v10);
    v5 = v8;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return v5;
}
