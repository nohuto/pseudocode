/*
 * XREFs of ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801F4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___ @ 0x1801EB8A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___.c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::_lambda_3e6bc00b6a5d82841253bd66417a0d24__0 @ 0x1801ECC60 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--_lambda_3e6bc00b6a5d82841253bd66417a0d24__0.c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_ @ 0x1801EDA18 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--__lambda_3e6bc00b6a5d82841253bd66417a0d24_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1D10 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801F84F4 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CConnectedSearchShellService::LogSuggestionClickWithViewport(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        IAppLayoutItem *pSuggestionItem,
        UI_INPUT_METHOD inputMethod,
        CConnectedSearchShellService *pViewportData)
{
  CConnectedSearchShellService *pszStringData; // rbx
  int UILanguage; // edi
  CConnectedSearchShellService *v10; // rsi
  CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_3e6bc00b6a5d82841253bd66417a0d24> *v11; // rax
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment v13; // ecx
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewMode; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  VIEWMODE CurrentViewMode; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IViewportData> spViewportData; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszUILanguage; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+98h] [rbp-70h]
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+A0h] [rbp-68h] BYREF
  char v22; // [rsp+C0h] [rbp-48h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v23; // [rsp+C8h] [rbp-40h] BYREF
  bool fShouldBlockWeb; // [rsp+168h] [rbp+60h] BYREF
  Microsoft::WRL::ComPtr<IViewportData> v25; // [rsp+180h] [rbp+78h] BYREF

  LODWORD(v25.ptr_) = inputMethod;
  pszStringData = (CConnectedSearchShellService *)((char *)this - 104);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 &fShouldBlockWeb);
  if ( UILanguage >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID._cchStringData, 0, 24);
    v22 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData,
                   pszImpressionGuid,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(&spszUILanguage._cchStringData, 0, 24);
      LOBYTE(ullTimestamp) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
      spszUILanguage._cchStringDataCapacity = -1LL;
      *(_QWORD *)&spszUILanguage._fCopied = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)&this->_lock,
                     (wchar_t **)&spszUILanguage._cchStringData);
      if ( UILanguage >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(pszStringData);
        GetSystemTimeAsFileTime((LPFILETIME)&spViewportData);
        viewMode.ptr_ = (IAppLayoutItem *)spViewportData.ptr_;
        spszUILanguage._pszStringData = (wchar_t *)pszStringData;
        spszMoveableImpressionGUID._pszStringData = (wchar_t *)((unsigned __int64)spViewportData.ptr_ / 0x2710
                                                              - 11644473600000LL);
        if ( pszStringData )
        {
          _InterlockedIncrement(&pszStringData->refcount_);
          pszStringData = (CConnectedSearchShellService *)spszUILanguage._pszStringData;
        }
        v10 = pViewportData;
        spThis.ptr_ = pViewportData;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
        viewMode.ptr_ = pSuggestionItem;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&viewMode);
        lambda_3e6bc00b6a5d82841253bd66417a0d24_::_lambda_3e6bc00b6a5d82841253bd66417a0d24__0(
          &v23,
          &spszUILanguage,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszUILanguage._cchStringData,
          (const Microsoft::WRL::ComPtr<IItem> *)&spszMoveableImpressionGUID._cchStringData,
          (CConnectedSearchShellService **)&viewMode,
          (const UI_INPUT_METHOD *)&spszMoveableImpressionGUID,
          (const UI_INPUT_METHOD *)&v25,
          (const Microsoft::WRL::ComPtr<IViewportData> *)&spThis,
          &CurrentViewMode);
        UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___(
                       v13,
                       v12,
                       HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable),
                       v11);
        lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_((__int64)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewMode);
        if ( v10 )
          v10->Release(v10);
        if ( pszStringData )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(pszStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData);
  }
  return (unsigned int)UILanguage;
}
