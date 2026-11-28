/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1802162EC
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180211790 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180211C80 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802159D0 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x18021BC68 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18021E734 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F34C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F3A8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18022A1DC (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        bool fPaginationQuery)
{
  char v4; // si
  unsigned int dwHighDateTime; // eax
  bool v6; // al
  bool v7; // al
  wchar_t *pszStringData; // rcx
  CImpressionData *ptr; // rcx
  const wchar_t *v10; // r8
  CImageDownloader *v11; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScope; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+8h] BYREF
  bool fWasPerfPingLoggedAlready; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionDataLock; // [rsp+88h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventEnter);
  CConnectedSearchShellService::_LogPerfPing(this, 1, &fWasPerfPingLoggedAlready);
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwImpressionDataLock,
    &this->_srwImpressionData.SRWLock_);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  this->_ullPendingContentionComplete = 0LL;
  this->_ullPendingRequestSent = 0LL;
  this->_ullPendingResponseReceived = 0LL;
  this->_ullLocalResultsReadyTime = 0LL;
  v16 = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime);
  this->_ullPendingRequestStart = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime) / 0x2710
                                - 11644473600000LL;
  v6 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0
    && CImageDownloader::IsDownloadingImages(this->_spImageDownloader.ptr_);
  this->_fExistingImageDownloadsAtStart = v6;
  v7 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_);
  pszStringData = 0LL;
  this->_fExistingTemplateDownloadsAtStart = v7;
  memset(&spszScope, 0, sizeof(spszScope));
  if ( this->_spCurrentSRVImpression.ptr_ )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScope);
    ptr = this->_spCurrentSRVImpression.ptr_;
    spszScope._cchStringData = -1LL;
    spszScope._cchStringDataCapacity = -1LL;
    CImpressionData::GetScope(ptr, &spszScope._pszStringData);
    pszStringData = spszScope._pszStringData;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    v10 = pszStatus;
    if ( pszStringData )
      v10 = pszStringData;
    Template_z((unsigned __int64)pszStringData, &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop, v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Perftrack_ConnectedSearch_PageLoad_Start);
  }
  if ( !fPaginationQuery )
  {
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSRVImpression);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScope);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionDataLock);
  if ( v4 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0 )
  {
    v11 = this->_spImageDownloader.ptr_;
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v11);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v11);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventExit, 0);
  return 0LL;
}
