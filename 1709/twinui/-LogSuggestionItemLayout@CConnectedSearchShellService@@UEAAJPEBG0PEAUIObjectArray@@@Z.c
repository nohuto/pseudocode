/*
 * XREFs of ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801F52C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x1801EB6F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x1801EC914 (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x1801ED9D4 (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--__lambda_2523032462d1e91cfaeb4f9eaa5116b4_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1D10 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionItemLayout(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        const wchar_t *pszRegionId,
        IObjectArray *pOrderedSuggestionsInRegion)
{
  wchar_t *p_srwImageDownloaderInit; // rbx
  int UILanguage; // edi
  CConnectedSearchShellService::LogSuggestionItemLayout::__l14::<lambda_2523032462d1e91cfaeb4f9eaa5116b4> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<IObjectArray> v14; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableUILanguage; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+78h] [rbp-90h]
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableRegionId; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+A0h] [rbp-68h] BYREF
  char v20; // [rsp+C0h] [rbp-48h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v21; // [rsp+C8h] [rbp-40h] BYREF
  bool fShouldBlockWeb; // [rsp+178h] [rbp+70h] BYREF

  p_srwImageDownloaderInit = (wchar_t *)&this[-1]._srwImageDownloaderInit;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 &fShouldBlockWeb);
  if ( UILanguage >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID._cchStringData, 0, 24);
    v20 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData,
                   pszImpressionGuid,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(&spszMoveableRegionId._cchStringData, 0, 24);
      LOBYTE(spszMoveableImpressionGUID._pszStringData) = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableRegionId._cchStringData,
                     pszRegionId,
                     0xFFFFFFFFFFFFFFFFuLL);
      if ( UILanguage >= 0 )
      {
        memset(&spszMoveableUILanguage._cchStringData, 0, 24);
        LOBYTE(ullTimestamp) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableUILanguage._cchStringData);
        spszMoveableUILanguage._cchStringDataCapacity = -1LL;
        *(_QWORD *)&spszMoveableUILanguage._fCopied = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)&this->_lock,
                       (wchar_t **)&spszMoveableUILanguage._cchStringData);
        if ( UILanguage >= 0 )
        {
          GetSystemTimeAsFileTime((LPFILETIME)&spThis);
          v14.ptr_ = (IObjectArray *)spThis.ptr_;
          spszMoveableUILanguage._pszStringData = p_srwImageDownloaderInit;
          spszMoveableRegionId._pszStringData = (wchar_t *)((unsigned __int64)spThis.ptr_ / 0x2710 - 11644473600000LL);
          if ( p_srwImageDownloaderInit )
          {
            _InterlockedIncrement((volatile signed __int32 *)p_srwImageDownloaderInit + 63);
            p_srwImageDownloaderInit = spszMoveableUILanguage._pszStringData;
          }
          v14.ptr_ = pOrderedSuggestionsInRegion;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v14);
          lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
            &v21,
            &spszMoveableUILanguage,
            (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszMoveableImpressionGUID._cchStringData,
            (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszMoveableRegionId._cchStringData,
            (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszMoveableUILanguage._cchStringData,
            (const Microsoft::WRL::ComPtr<IObjectArray> *)&spszMoveableRegionId,
            (CConnectedSearchShellService **)&v14);
          UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___(
                         v12,
                         v11,
                         HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable),
                         v10);
          lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_((__int64)&v21);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
          if ( p_srwImageDownloaderInit )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase> *)p_srwImageDownloaderInit);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableUILanguage._cchStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableRegionId._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData);
  }
  return (unsigned int)UILanguage;
}
