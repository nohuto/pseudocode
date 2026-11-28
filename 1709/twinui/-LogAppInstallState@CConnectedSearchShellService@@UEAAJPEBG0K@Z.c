/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801F23F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801EC0AC (Windows--Internal--ComTaskPool--QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___.c)
 *     _lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_ @ 0x1801ECDB0 (_lambda_de82a43851f6fb6b9836e81bf7962dd7_--_lambda_de82a43851f6fb6b9836e81bf7962dd7_.c)
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_ @ 0x1801EDC38 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--__lambda_eed7faf7d248ffcf31c7f215d6e45025_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x180209C4C (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        const wchar_t *pszAppUserModelId,
        unsigned int ulInstallState)
{
  CConnectedSearchShellService *ptr; // rbx
  int TelemetryIdFromAppInstallState; // edi
  CConnectedSearchShellService::LogAppInstallState::__l11::<lambda_de82a43851f6fb6b9836e81bf7962dd7> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+30h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-71h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTelemetryId; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+60h] [rbp-49h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+68h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v19; // [rsp+88h] [rbp-21h] BYREF
  bool fShouldBlockWeb; // [rsp+110h] [rbp+67h] BYREF

  ptr = (CConnectedSearchShellService *)((char *)this - 104);
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 104),
                                     &fShouldBlockWeb);
  if ( TelemetryIdFromAppInstallState >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       &spszMoveableImpressionGUID,
                                       pszImpressionGuid,
                                       0xFFFFFFFFFFFFFFFFuLL);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      memset(&spszMoveableTelemetryId, 0, 25);
      spThis.ptr_ = (CConnectedSearchShellService *)SystemTimeAsFileTime;
      ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTelemetryId);
      spszMoveableTelemetryId._cchStringData = -1LL;
      spszMoveableTelemetryId._cchStringDataCapacity = -1LL;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         pszAppUserModelId,
                                         ulInstallState,
                                         &spszMoveableTelemetryId._pszStringData);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        spThis.ptr_ = ptr;
        if ( ptr )
        {
          _InterlockedIncrement(&ptr->refcount_);
          ptr = spThis.ptr_;
        }
        lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_(
          &v19,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
          (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&ullTimestamp,
          &spszMoveableTelemetryId);
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___(
                                           v12,
                                           v11,
                                           (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable,
                                           v10);
        lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_((__int64)&v19);
        if ( ptr )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(ptr);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTelemetryId);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  return (unsigned int)TelemetryIdFromAppInstallState;
}
