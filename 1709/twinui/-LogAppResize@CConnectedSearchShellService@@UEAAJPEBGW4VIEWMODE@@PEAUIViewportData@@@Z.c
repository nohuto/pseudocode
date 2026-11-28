/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x1801F2570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801C8838 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C8838.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x1801EC128 (Windows--Internal--ComTaskPool--QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___.c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x1801ED5D4 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--_lambda_e55a73cc635e11b883b512fa5d19e4b0_.c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x1801EDBF4 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--__lambda_e55a73cc635e11b883b512fa5d19e4b0_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801F8470 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D1DC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        VIEWMODE viewMode,
        IViewportData *pViewportData)
{
  CConnectedSearchShellService *ptr; // rbx
  signed int v9; // esi
  bool v10; // di
  int ullLocalResultsReadyTime_high; // edi
  CConnectedSearchShellService::LogAppResize::__l17::<lambda_e55a73cc635e11b883b512fa5d19e4b0> *v12; // rax
  Windows::Internal::TaskOptions v13; // edx
  Windows::Internal::TaskApartment v14; // ecx
  Microsoft::WRL::ComPtr<IViewportData> spViewportData; // [rsp+30h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+38h] [rbp-81h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+48h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSRVImpressionGuid; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwOrientationLock; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+70h] [rbp-49h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+78h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v24; // [rsp+98h] [rbp-21h] BYREF
  bool fShouldBlockWeb; // [rsp+120h] [rbp+67h] BYREF
  VIEWMODE v26; // [rsp+130h] [rbp+77h] BYREF

  v26 = viewMode;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventEnter);
  ptr = (CConnectedSearchShellService *)((char *)this - 104);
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
      spSRVImpression.ptr_ = 0LL;
      v10 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
      if ( CConnectedSearchShellService::_GetActiveSRVImpressionData(
             (CConnectedSearchShellService *)((char *)this - 104),
             &spSRVImpression.ptr_) < 0 )
        goto LABEL_11;
      memset(&spszSRVImpressionGuid, 0, sizeof(spszSRVImpressionGuid));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSRVImpressionGuid);
      spszSRVImpressionGuid._cchStringData = -1LL;
      spszSRVImpressionGuid._cchStringDataCapacity = -1LL;
      if ( CImpressionData::GetImpressionGuid(spSRVImpression.ptr_, &spszSRVImpressionGuid._pszStringData) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &spszSRVImpressionGuid,
             pszImpressionGuid,
             0xFFFFFFFFFFFFFFFFuLL) == 2 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          &srwOrientationLock,
          (_RTL_SRWLOCK *)&this->_ullPendingContentionComplete);
        ullLocalResultsReadyTime_high = HIDWORD(this->_ullLocalResultsReadyTime);
        LODWORD(this->_ullLocalResultsReadyTime) = viewMode;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwOrientationLock);
        v10 = ullLocalResultsReadyTime_high == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSRVImpressionGuid);
      if ( v10 )
      {
LABEL_11:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        spViewportData.ptr_ = (IViewportData *)SystemTimeAsFileTime;
        spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
        ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( this != (CConnectedSearchShellService *)104 )
        {
          _InterlockedIncrement(&ptr->refcount_);
          ptr = spThis.ptr_;
        }
        spViewportData.ptr_ = pViewportData;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spViewportData);
        lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_(
          &v24,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
          (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
          (const Microsoft::WRL::ComPtr<IViewportData> *)&ullTimestamp,
          &spViewportData,
          &v26);
        v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___(
               v14,
               v13,
               (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>::IIdentityAdvise::IUnknown::__vftable,
               v12);
        lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_((__int64)&v24);
        if ( pViewportData )
          pViewportData->Release(pViewportData);
        if ( ptr )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(ptr);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventExit, v9);
  return (unsigned int)v9;
}
