/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802159D0
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18020FC90 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180211AC0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1802154BC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18021558C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1802162EC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x18020876C (--$MakeAndInitialize@VCImageDownloader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215878 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18021F154 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(CConnectedSearchShellService *this)
{
  int v2; // edi
  Microsoft::WRL::ComPtr<CImageDownloader> *p_spImageDownloader; // rsi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwInitLock; // [rsp+38h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !this->_fImageDownloaderInitialized )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwInitLock,
      &this->_srwImageDownloaderInit.SRWLock_);
    if ( !this->_fImageDownloaderInitialized )
    {
      p_spImageDownloader = &this->_spImageDownloader;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spImageDownloader);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader>(&this->_spImageDownloader.ptr_);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&p_spImageDownloader->ptr_->_spLogger,
          (IDCompositionDevice *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,1>);
        v2 = CImageDownloader::SetImageDownloadedCallback(
               p_spImageDownloader->ptr_,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil>,1,0>);
      }
      this->_fImageDownloaderInitialized = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwInitLock);
  }
  return (unsigned int)v2;
}
