/*
 * XREFs of ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x1801F2EF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___ @ 0x1801EBE00 (Windows--Internal--ComTaskPool--QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801F84F4 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogDetailViewVisibilityChange(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        SEARCH_RESULTS_APP_TRANSITION transitionType,
        unsigned __int64 ullDuration)
{
  volatile signed __int32 *p_srwImageDownloaderInit; // rbx
  signed int v9; // edi
  VIEWMODE CurrentViewMode; // edi
  Windows::Internal::TaskApartment dwLowDateTime; // ecx
  unsigned __int64 v12; // rdx
  unsigned int v13; // r8d
  wchar_t *pszStringData; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-39h] BYREF
  _FILETIME v17; // [rsp+28h] [rbp-31h]
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+30h] [rbp-29h] BYREF
  CConnectedSearchShellService::LogDetailViewVisibilityChange::__l8::<lambda_b13e9aacd5b2e3f9e337ca4168537545> options; // [rsp+50h] [rbp-9h] BYREF
  bool fShouldBlockWeb; // [rsp+C0h] [rbp+67h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityEnter);
  p_srwImageDownloaderInit = (volatile signed __int32 *)&this[-1]._srwImageDownloaderInit;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         &fShouldBlockWeb);
  if ( v9 >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMoveableImpressionGUID,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((CConnectedSearchShellService *)((char *)this - 104));
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
      v17 = SystemTimeAsFileTime;
      v12 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( this != (CConnectedSearchShellService *)104 )
        _InterlockedIncrement(p_srwImageDownloaderInit + 63);
      options.spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
      if ( this != (CConnectedSearchShellService *)104 )
        _InterlockedIncrement(p_srwImageDownloaderInit + 63);
      v13 = (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable;
      options.spszMoveableImpressionGUID._cchStringData = spszMoveableImpressionGUID._cchStringData;
      options.spszMoveableImpressionGUID._cchStringDataCapacity = spszMoveableImpressionGUID._cchStringDataCapacity;
      pszStringData = spszMoveableImpressionGUID._pszStringData;
      memset(&spszMoveableImpressionGUID, 0, 24);
      options.spszMoveableImpressionGUID._pszStringData = pszStringData;
      options.spszMoveableImpressionGUID._fCopied = 0;
      spszMoveableImpressionGUID._fCopied = 1;
      options.ullTimestamp = v12;
      options.transitionType = transitionType;
      options.viewMode = CurrentViewMode;
      options.ullDuration = ullDuration;
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___(
             dwLowDateTime,
             (Windows::Internal::TaskOptions)v12,
             v13,
             &options);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&options.spszMoveableImpressionGUID);
      if ( options.spThis.ptr_ )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(options.spThis.ptr_);
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((CConnectedSearchShellService *)((char *)this - 104));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityExit, v9);
  return (unsigned int)v9;
}
