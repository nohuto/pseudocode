/*
 * XREFs of ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801F46D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d51d655f062418448b4e00533f9316d___ @ 0x1801EB944 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d51d655f062418448b4e00533f9316d___.c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::_lambda_5d51d655f062418448b4e00533f9316d_ @ 0x1801ECD24 (_lambda_5d51d655f062418448b4e00533f9316d_--_lambda_5d51d655f062418448b4e00533f9316d_.c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_ @ 0x1801EDA70 (_lambda_5d51d655f062418448b4e00533f9316d_--__lambda_5d51d655f062418448b4e00533f9316d_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801F84F4 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogScroll(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        UI_INPUT_METHOD scrollDirection,
        UI_INPUT_METHOD inputMethod,
        IViewportData *pViewportData)
{
  CConnectedSearchShellService *ptr; // rbx
  signed int v8; // edi
  IViewportData *v9; // rsi
  CConnectedSearchShellService::LogScroll::__l8::<lambda_5d51d655f062418448b4e00533f9316d> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<IViewportData> spViewportData; // [rsp+40h] [rbp-61h] BYREF
  VIEWMODE viewMode; // [rsp+48h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+60h] [rbp-41h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v20; // [rsp+88h] [rbp-19h] BYREF
  bool fShouldBlockWeb; // [rsp+100h] [rbp+5Fh] BYREF
  UI_INPUT_METHOD v22; // [rsp+110h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IViewportData> v23; // [rsp+118h] [rbp+77h] BYREF

  LODWORD(v23.ptr_) = inputMethod;
  v22 = scrollDirection;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventEnter);
  ptr = (CConnectedSearchShellService *)((char *)this - 104);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         &fShouldBlockWeb);
  if ( v8 >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMoveableImpressionGUID,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      viewMode = CConnectedSearchShellService::_GetCurrentViewMode((CConnectedSearchShellService *)((char *)this - 104));
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      spViewportData.ptr_ = (IViewportData *)SystemTimeAsFileTime;
      spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
      ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( this != (CConnectedSearchShellService *)104 )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = spThis.ptr_;
      }
      v9 = pViewportData;
      spViewportData.ptr_ = pViewportData;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spViewportData);
      lambda_5d51d655f062418448b4e00533f9316d_::_lambda_5d51d655f062418448b4e00533f9316d_(
        &v20,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
        (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
        (const UI_SCROLL_DIRECTION *)&ullTimestamp,
        (const UI_SCROLL_DIRECTION *)&v22,
        (const UI_INPUT_METHOD *)&v23,
        &spViewportData,
        &viewMode);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_5d51d655f062418448b4e00533f9316d___(
             v12,
             v11,
             (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable,
             v10);
      lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_((__int64)&v20);
      if ( v9 )
        v9->Release(v9);
      if ( ptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventExit, v8);
  return (unsigned int)v8;
}
