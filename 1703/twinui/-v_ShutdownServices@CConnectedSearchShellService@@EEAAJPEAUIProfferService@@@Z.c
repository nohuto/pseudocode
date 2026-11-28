/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180216680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x180218254 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18021F154 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F34C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F3A8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        IProfferService *__formal)
{
  CImageDownloader *v3; // rbx
  IMarshal *ptr; // rbx
  long double latitude; // rcx
  __int64 v6; // rcx
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceTeardown);
  if ( LOBYTE(this->_viewMode) )
  {
    CAuthenticationManager::Cancel((CAuthenticationManager *)this->_spUploadQueueManager.ptr_);
    LOBYTE(this->_viewMode) = 0;
  }
  if ( LOBYTE(this->_settingChangedEventHandlers.targets_.ptr_) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(this->_settingChangedEventHandlers.targetsPointerLock_.SRWLock_.Value + 40));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_settingChangedEventHandlers.targetsPointerLock_);
    LOBYTE(this->_settingChangedEventHandlers.targets_.ptr_) = 0;
  }
  if ( this->_srwDownloaderInit.SRWLock_.0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(*(_QWORD *)&this->_fDownloaderInitialized + 48LL));
    CImageDownloader::SetImageDownloadedCallback(*(CImageDownloader **)&this->_fDownloaderInitialized, 0LL);
    v3 = *(CImageDownloader **)&this->_fDownloaderInitialized;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
      &v3->_srwLock.SRWLock_);
    v3->_fShutdown = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v3);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_fDownloaderInitialized);
    *(_BYTE *)&this->_srwDownloaderInit.SRWLock_.0 = 0;
  }
  if ( this->gap8 )
  {
    ptr = this->marshaller_.ptr_;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v9,
      (_RTL_SRWLOCK *)&ptr[17]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptr[18]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
    this->gap8 = 0;
  }
  if ( LOBYTE(this->_spGeoLocationRequest.ptr_) )
  {
    latitude = this->_geoCoordinate.latitude;
    if ( latitude != 0.0 )
      (*(void (__fastcall **)(long double, IProfferService *))(**(_QWORD **)&latitude + 72LL))(
        COERCE_LONG_DOUBLE(*(_QWORD *)&latitude),
        __formal);
    LOBYTE(this->_spGeoLocationRequest.ptr_) = 0;
  }
  if ( *(_QWORD *)&this->_dwBackgroundThreadContext )
  {
    ((void (__fastcall *)(CConnectedSearchTransport *, _QWORD))this->_spTransport.ptr_->__vftable[1].GetUnmarshalClass)(
      this->_spTransport.ptr_,
      *(_QWORD *)&this->_dwBackgroundThreadContext);
    *(_QWORD *)&this->_dwBackgroundThreadContext = 0LL;
  }
  v6 = *(_QWORD *)&this->_fCommonInitialized;
  if ( v6 && *(_DWORD *)&this->_srwCommonInit.SRWLock_.0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    *(_DWORD *)&this->_srwCommonInit.SRWLock_.0 = 0;
  }
  return 0LL;
}
