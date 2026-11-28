/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x18031E690
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 */

__int64 __fastcall CImageDownloadTask::OnStopBinding(const wchar_t **this, int a2, const unsigned __int16 *a3)
{
  const wchar_t *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    Template_zq((__int64)this, &ConnectedSearch_ImageDownloaderDownloadUrlStop, this[7], a2);
  v9 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 10), (__int64)&v10);
  v5 = this[12];
  this[12] = 0LL;
  v6 = (__int64)this[13];
  this[13] = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v9, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v5 && a2 == -2147467260 )
    (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v5 + 24LL))(v5);
  v7 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *((unsigned int *)this + 12));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 )
    (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
