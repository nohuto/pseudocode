/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x18021E970
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 */

__int64 __fastcall CImageDownloadTask::OnStopBinding(CImageDownloadTask *this, HRESULT hr, const wchar_t *__formal)
{
  IBinding *ptr; // rdi
  IImageDownloadCallback *v6; // rdx
  IImageDownloadCallback *v7; // rbx
  Microsoft::WRL::ComPtr<IImageDownloadCallback> spImageDownloadCallback; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    Template_zq(
      (unsigned __int64)this,
      &ConnectedSearch_ImageDownloaderDownloadUrlStop,
      this->_spszImageUrl._pszStringData,
      hr);
  spImageDownloadCallback.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  ptr = this->_spBinding.ptr_;
  this->_spBinding.ptr_ = 0LL;
  v6 = this->_spCallback.ptr_;
  this->_spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spImageDownloadCallback,
    (CSimpleTempAppVisual *)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( ptr && hr == -2147467260 )
    ptr->Abort(ptr);
  v7 = spImageDownloadCallback.ptr_;
  if ( spImageDownloadCallback.ptr_ )
  {
    spImageDownloadCallback.ptr_->DownloadComplete(spImageDownloadCallback.ptr_, this->_uCookie);
    v7->Release(v7);
  }
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
