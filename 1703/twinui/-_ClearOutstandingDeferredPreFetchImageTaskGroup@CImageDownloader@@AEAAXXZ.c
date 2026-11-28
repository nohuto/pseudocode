/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F34C
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180211AC0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1802162EC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180216680 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_b323d56e802f8ae796d84ee7cb288188_::operator() @ 0x18021E190 (_lambda_b323d56e802f8ae796d84ee7cb288188_--operator().c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021EB04 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021E3CC (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(CImageDownloader *this)
{
  CImageDownloadTaskGroup *ptr; // rdx
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> spTaskGroup; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+38h] [rbp+10h] BYREF

  spTaskGroup.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  ptr = this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_;
  this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spTaskGroup,
    (CSimpleTempAppVisual *)ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( spTaskGroup.ptr_ )
    CImageDownloadTaskGroup::Cancel(spTaskGroup.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskGroup);
}
