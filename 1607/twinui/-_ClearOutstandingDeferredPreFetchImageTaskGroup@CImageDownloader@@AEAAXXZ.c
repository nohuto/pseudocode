/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18031F0C8
 * Callers:
 *     _lambda_bc0dda32adbc8e17392e28e617a020cb_::operator() @ 0x18031DD44 (_lambda_bc0dda32adbc8e17392e28e617a020cb_--operator().c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18031E17C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18031E824 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18031E0A0 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(CImageDownloader *this)
{
  __int64 v2; // rdx
  CImageDownloadTaskGroup *v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 56, (__int64)&v4);
  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v3, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  if ( v3 )
    CImageDownloadTaskGroup::Cancel(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
