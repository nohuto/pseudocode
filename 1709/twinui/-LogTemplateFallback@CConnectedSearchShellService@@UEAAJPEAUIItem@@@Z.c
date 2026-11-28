/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801F5760
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___ @ 0x1801EB9C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___.c)
 *     _lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_ @ 0x1801ECDB0 (_lambda_de82a43851f6fb6b9836e81bf7962dd7_--_lambda_de82a43851f6fb6b9836e81bf7962dd7_.c)
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_ @ 0x1801EDC38 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--__lambda_eed7faf7d248ffcf31c7f215d6e45025_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180208EEC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        IItem *pItemWithFallback)
{
  CConnectedSearchShellService *ptr; // rbx
  signed int PropertiesFromItem; // edi
  CConnectedSearchShellService::LogTemplateFallback::__l8::<lambda_5fdd8297a5cc6e2813a516e8f26385bf> *v6; // rax
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTargetId; // [rsp+30h] [rbp-69h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v13; // [rsp+78h] [rbp-21h] BYREF
  bool fShouldBlockWeb; // [rsp+100h] [rbp+67h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+118h] [rbp+7Fh] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateFallbackEventEnter);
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
                           pItemWithFallback,
                           1,
                           &spszMoveableImpressionGUID._pszStringData,
                           &spszMoveableTargetId._pszStringData);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
      ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( this != (CConnectedSearchShellService *)104 )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = spThis.ptr_;
      }
      lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_(
        &v13,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
        (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&ullTimestamp,
        &spszMoveableTargetId);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___(
                             v8,
                             v7,
                             (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable,
                             v6);
      lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_((__int64)&v13);
      if ( ptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTargetId);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventExit,
      PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
