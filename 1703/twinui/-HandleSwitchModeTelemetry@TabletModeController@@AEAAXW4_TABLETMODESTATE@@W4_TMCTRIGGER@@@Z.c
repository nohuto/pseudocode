/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18007D704
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180079EB4 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18008FF9C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008FFC4 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800921D8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800921D8.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800CD698 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DEC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry(
        TabletModeController *this,
        _TABLETMODESTATE mode,
        _TMCTRIGGER trigger)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  bool v5; // bl
  Microsoft::WRL::ComPtr<IUnknown> *v6; // rax
  bool v7; // bl
  IApplicationViewCollection *ptr; // rbx
  IObjectArray *v9; // rbx
  IApplicationView *v10; // rbx
  HRESULT v11; // edx
  bool topViewIsWinRT; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int numVirtualDesktops; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int numViews; // [rsp+54h] [rbp-ACh] BYREF
  _TABLETMODESTATE v16; // [rsp+58h] [rbp-A8h] BYREF
  _TMCTRIGGER v17; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> orderedItems; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> virtualDesktopManager; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTopViewAppId; // [rsp+88h] [rbp-78h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v23; // [rsp+A0h] [rbp-60h] BYREF
  TabletModeControllerTelemetry::TMCSwitchMode tmcSwitchActivity; // [rsp+1E0h] [rbp+E0h] BYREF
  TabletModeControllerTelemetry::TMCSwitchMode tmcSwitchActivity2; // [rsp+320h] [rbp+220h] BYREF

  v16 = mode;
  numViews = 0;
  memset(&spszTopViewAppId, 0, sizeof(spszTopViewAppId));
  topViewIsWinRT = 0;
  viewCollection.ptr_ = 0LL;
  v17 = trigger;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  v5 = IUnknown_QueryService(
         GITSitePtr->ptr_,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&viewCollection.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  if ( v5 )
  {
    ptr = viewCollection.ptr_;
    orderedItems.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orderedItems);
    if ( ptr->GetViewsByZOrder(ptr, &orderedItems.ptr_) >= 0
      && orderedItems.ptr_->GetCount(orderedItems.ptr_, &numViews) >= 0 )
    {
      v9 = orderedItems.ptr_;
      applicationView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&applicationView);
      if ( v9->GetAt(v9, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&applicationView.ptr_) >= 0 )
      {
        v10 = applicationView.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTopViewAppId);
        spszTopViewAppId._cchStringData = -1LL;
        spszTopViewAppId._cchStringDataCapacity = -1LL;
        v10->GetAppUserModelId(v10, &spszTopViewAppId._pszStringData);
        winRTView.ptr_ = 0LL;
        topViewIsWinRT = Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                           &applicationView,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&winRTView) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&applicationView);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orderedItems);
  }
  numVirtualDesktops = 0;
  virtualDesktopManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&virtualDesktopManager);
  v6 = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  v7 = IUnknown_QueryService(
         v6->ptr_,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         (void **)&virtualDesktopManager.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  if ( v7 )
    virtualDesktopManager.ptr_->GetCount(virtualDesktopManager.ptr_, &numVirtualDesktops);
  if ( this->m_activityStarted )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &tmcSwitchActivity,
      &this->m_tmcSwitchActivity,
      this->m_tmcSwitchActivity.m_pActivityData->m_State == Started);
    tmcSwitchActivity.__vftable = (TabletModeControllerTelemetry::TMCSwitchMode_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &tmcSwitchActivity,
      v11);
    winRTView.ptr_ = (IWinRTApplicationView *)spszTopViewAppId._pszStringData;
    this->m_activityStarted = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      &tmcSwitchActivity2,
      &v17,
      &v16,
      &numViews,
      (const wchar_t **)&winRTView,
      &topViewIsWinRT,
      &numVirtualDesktops);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v23,
      &tmcSwitchActivity2,
      0);
    v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(
      &this->m_tmcSwitchActivity,
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    this->m_activityStarted = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&tmcSwitchActivity2);
  }
  else
  {
    winRTView.ptr_ = (IWinRTApplicationView *)spszTopViewAppId._pszStringData;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      &tmcSwitchActivity,
      &v17,
      &v16,
      &numViews,
      (const wchar_t **)&winRTView,
      &topViewIsWinRT,
      &numVirtualDesktops);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v23,
      &tmcSwitchActivity,
      0);
    v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(
      &this->m_tmcSwitchActivity,
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    this->m_activityStarted = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&tmcSwitchActivity);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&virtualDesktopManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTopViewAppId);
}
