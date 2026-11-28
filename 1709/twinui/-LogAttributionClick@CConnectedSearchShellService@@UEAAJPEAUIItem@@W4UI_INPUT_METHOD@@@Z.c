/*
 * XREFs of ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801F29B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___ @ 0x1801EC29C (Windows--Internal--ComTaskPool--QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___.c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_ @ 0x1801ED6D4 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_.c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_ @ 0x1801EDBC0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801F84F4 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180208EEC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionClick(
        CConnectedSearchShellService *this,
        IItem *pCurrentItem,
        VIEWMODE inputMethod)
{
  CConnectedSearchShellService *ptr; // rbx
  signed int PropertiesFromItem; // edi
  CConnectedSearchShellService::LogAttributionClick::__l8::<lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e> *v7; // rax
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+40h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-71h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTargetId; // [rsp+50h] [rbp-69h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+90h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v16; // [rsp+98h] [rbp-21h] BYREF
  bool fShouldBlockWeb; // [rsp+120h] [rbp+67h] BYREF
  VIEWMODE v18; // [rsp+130h] [rbp+77h] BYREF
  VIEWMODE viewMode; // [rsp+138h] [rbp+7Fh] BYREF

  v18 = inputMethod;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickEnter);
  ptr = (CConnectedSearchShellService *)((char *)this - 104);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &fShouldBlockWeb);
  if ( PropertiesFromItem >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    memset(&spszMoveableTargetId, 0, 25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTargetId);
    spszMoveableTargetId._cchStringData = -1LL;
    spszMoveableTargetId._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
    spszMoveableImpressionGUID._cchStringData = -1LL;
    spszMoveableImpressionGUID._cchStringDataCapacity = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(
                           pCurrentItem,
                           0,
                           &spszMoveableImpressionGUID._pszStringData,
                           &spszMoveableTargetId._pszStringData);
    if ( PropertiesFromItem >= 0 )
    {
      viewMode = CConnectedSearchShellService::_GetCurrentViewMode((CConnectedSearchShellService *)((char *)this - 104));
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
      ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( this != (CConnectedSearchShellService *)104 )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = spThis.ptr_;
      }
      lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_(
        &v16,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
        &spszMoveableImpressionGUID,
        (CConnectedSearchShellService **)&spszMoveableTargetId,
        (const UI_INPUT_METHOD *)&ullTimestamp,
        (const UI_INPUT_METHOD *)&v18,
        &viewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___(
                             v9,
                             v8,
                             (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable,
                             v7);
      lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_((__int64)&v16);
      if ( ptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTargetId);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickExit, PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
