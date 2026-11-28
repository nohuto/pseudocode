/*
 * XREFs of ?Cancel@CImageDownloadTask@@UEAAJXZ @ 0x18021E310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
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
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->_spszImageUrl._cchStringDataCapacity);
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
    spImageDownloadCallback.ptr_->DownloadComplete(spImageDownloadCallback.ptr_, *(unsigned int *)&this->gap28);
    v4->Release(v4);
  }
  if ( v2 )
    v2->Release(v2);
  return 0LL;
}
