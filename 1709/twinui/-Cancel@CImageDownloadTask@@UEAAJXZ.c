/*
 * XREFs of ?Cancel@CImageDownloadTask@@UEAAJXZ @ 0x180200C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

__int64 __fastcall CImageDownloadTask::Cancel(CImageDownloadTask *this)
{
  IAppLayoutItem *v2; // rbx
  IBinding *ptr; // rdx
  IImageDownloadCallback *v4; // rdi
  Microsoft::WRL::ComPtr<IImageDownloadCallback> spImageDownloadCallback; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  spImageDownloadCallback.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&this->_spszImageUrl._cchStringDataCapacity);
  ptr = this->_spBinding.ptr_;
  this->_spBinding.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spImageDownloadCallback,
    (CSimpleTempAppVisual *)ptr);
  *(_BYTE *)&this->_srwLock.SRWLock_.0 = 1;
  if ( *(_QWORD *)&this->_fCancelled )
  {
    v2 = *(IAppLayoutItem **)&this->_fCancelled;
    v7.ptr_ = v2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( v2 )
    v2->GetType(v2);
  v4 = spImageDownloadCallback.ptr_;
  if ( spImageDownloadCallback.ptr_ )
  {
    spImageDownloadCallback.ptr_->DownloadComplete(spImageDownloadCallback.ptr_, *(unsigned int *)&this->gap38);
    v4->Release(v4);
  }
  if ( v2 )
    v2->Release(v2);
  return 0LL;
}
