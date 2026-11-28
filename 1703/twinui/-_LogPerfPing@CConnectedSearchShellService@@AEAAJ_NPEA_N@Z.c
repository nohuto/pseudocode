/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211590 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211990 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180211AC0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1802162EC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AEEB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800AEEB0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___ @ 0x180209954 (Windows--Internal--ComTaskPool--QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___.c)
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e__0 @ 0x18020AFBC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--_lambda_e63a2128ba2c2bf256b1682d6a85849e__0.c)
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::__lambda_e63a2128ba2c2bf256b1682d6a85849e_ @ 0x18020B6CC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--__lambda_e63a2128ba2c2bf256b1682d6a85849e_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180215A7C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x18021BC68 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1802285B8 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180229DFC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180229EEC (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18022A1DC (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(
        CConnectedSearchShellService *this,
        bool fAbandoned,
        bool *pfWasPerfPingLoggedAlready)
{
  signed int ActiveSRVImpressionData; // esi
  unsigned __int64 v7; // rcx
  CImpressionData *ptr; // rbx
  bool fPerfPingLogged; // di
  unsigned __int64 v10; // rcx
  wchar_t *pszStringData; // r8
  bool v12; // di
  CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_e63a2128ba2c2bf256b1682d6a85849e> *v13; // rax
  Windows::Internal::TaskOptions v14; // edx
  Windows::Internal::TaskApartment v15; // ecx
  bool fExistingTemplateDownloads; // [rsp+50h] [rbp-B0h] BYREF
  bool fExistingImageDownloads; // [rsp+51h] [rbp-AFh] BYREF
  bool fIsColdStart[6]; // [rsp+52h] [rbp-AEh] BYREF
  bool v20; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGuid; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTrackingData; // [rsp+90h] [rbp-70h] BYREF
  SRV_PERF_TIMESTAMPS timestamps; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v26; // [rsp+120h] [rbp+20h] BYREF

  v20 = fAbandoned;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfPingEventEnter);
  *pfWasPerfPingLoggedAlready = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &fExistingTemplateDownloads);
  if ( ActiveSRVImpressionData >= 0 && !fExistingTemplateDownloads )
  {
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpression.ptr_);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !fAbandoned && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x200000) != 0 )
        Template_z(v7, &ConnectedSearch_NoImpressionGuidForInstrumentation, L"LogPerfPing (Complete)");
    }
    else
    {
      ptr = spSRVImpression.ptr_;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spThis,
        &spSRVImpression.ptr_->_srwImpressionData.SRWLock_);
      fPerfPingLogged = ptr->_fPerfPingLogged;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spThis);
      *pfWasPerfPingLoggedAlready = fPerfPingLogged;
      if ( !fPerfPingLogged )
      {
        if ( !fAbandoned )
        {
          memset(&spszMoveableImpressionGuid, 0, 24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
          spszMoveableImpressionGuid._cchStringData = -1LL;
          spszMoveableImpressionGuid._cchStringDataCapacity = -1LL;
          CImpressionData::GetScope(ptr, &spszMoveableImpressionGuid._pszStringData);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          {
            pszStringData = (wchar_t *)pszStatus;
            if ( spszMoveableImpressionGuid._pszStringData )
              pszStringData = spszMoveableImpressionGuid._pszStringData;
            Template_z(v10, &Perftrack_ConnectedSearch_PageLoadComplete_Stop, pszStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || (v12 = 1, !CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_)) )
        {
          v12 = 0;
        }
        memset_0(&timestamps, 0, sizeof(timestamps));
        memset(&spszMoveableTrackingData, 0, 25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
        spszMoveableTrackingData._cchStringData = -1LL;
        spszMoveableTrackingData._cchStringDataCapacity = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    ptr,
                                    fAbandoned,
                                    v12,
                                    &timestamps,
                                    fIsColdStart,
                                    &fExistingImageDownloads,
                                    &fExistingTemplateDownloads,
                                    &spszMoveableTrackingData._pszStringData);
        if ( ActiveSRVImpressionData >= 0 )
        {
          memset(&spszMoveableImpressionGuid, 0, 25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
          spszMoveableImpressionGuid._cchStringData = -1LL;
          spszMoveableImpressionGuid._cchStringDataCapacity = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(ptr, &spszMoveableImpressionGuid._pszStringData);
          if ( ActiveSRVImpressionData >= 0 && !*pfWasPerfPingLoggedAlready )
          {
            spThis.ptr_ = this;
            if ( this )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
            lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e__0(
              &v26,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
              &spszMoveableImpressionGuid,
              (const bool *)&spszMoveableTrackingData,
              &v20,
              fIsColdStart,
              &fExistingImageDownloads,
              (const SRV_PERF_TIMESTAMPS *)&fExistingTemplateDownloads,
              &timestamps);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___(
                                        v15,
                                        v14,
                                        this->_dwBackgroundThreadContext,
                                        v13);
            lambda_e63a2128ba2c2bf256b1682d6a85849e_::__lambda_e63a2128ba2c2bf256b1682d6a85849e_((__int64)&v26);
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this->_spUploadQueueManager.ptr_, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfPingEventExit, ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
