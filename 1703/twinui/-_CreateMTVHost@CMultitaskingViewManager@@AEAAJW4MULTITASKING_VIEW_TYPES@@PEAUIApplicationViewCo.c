/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3B10 (-CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEA.c)
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803158C0 (-CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x1800D3564 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardCompareHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardMergeHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@@@QEAAJ_K0@Z @ 0x1800D4274 (-_EnsureCapacity@-$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D4774 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4820 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0F3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1264 (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F8FBC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800F91F8 (--1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ??$?0AEAW4MULTITASKING_VIEW_TYPES@@@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800F9220 (--$-0AEAW4MULTITASKING_VIEW_TYPES@@@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@AEAA@U.c)
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA5C0 (-MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibil.c)
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FAE88 (-VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAU.c)
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB2E4 (-CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FBFB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4Reporti.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180315DAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4Reportin.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180315E04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4Rep.c)
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180318B58 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x18031C88C (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18031E110 (-CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInterna.c)
 */

__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        CMultitaskingViewManager *this,
        unsigned int type,
        IApplicationViewCollection *pFilteredViews,
        const _GUID *riid,
        void **ppv)
{
  int v9; // eax
  const _GUID *v10; // r9
  HRESULT Instance; // eax
  HRESULT v12; // ebx
  HRESULT v13; // eax
  IApplicationViewSwitcher *ptr; // rax
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  const _GUID *v17; // rcx
  IMultitaskingViewManagerInternal *v18; // r9
  CMultitaskingViewManager *v19; // r8
  CMultitaskingViewManager_vtbl *v20; // rax
  CMultitaskingViewManager *v21; // rcx
  wil::ReportingKind v22; // edx
  const _GUID *v23; // rcx
  unsigned int v24; // esi
  CCoSimpleArray<CMultitaskingViewManager::MULTITASKING_HOST_DATA,4294967294,CSimpleArrayStandardCompareHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA> > *p_rgMTVHosts; // rdi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v27; // rbx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  unsigned int v31; // edx
  HRESULT v32; // eax
  unsigned int v33; // edx
  IMultitaskingViewManagerInternal *v34; // r9
  int v35; // eax
  IMultitaskingViewManagerInternal *v36; // r9
  unsigned int v37; // esi
  unsigned int v38; // esi
  int v39; // eax
  HRESULT v40; // r9d
  unsigned int v41; // edx
  int v42; // eax
  int v43; // eax
  void **pDesktopManager; // [rsp+20h] [rbp-E0h]
  IImmersiveSettingsCache *pSettingsCache; // [rsp+30h] [rbp-D0h]
  IApplicationViewIconLoader *pIconLoader; // [rsp+40h] [rbp-C0h]
  void **pMTVData; // [rsp+48h] [rbp-B8h]
  Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal> spMTVManagerInternal; // [rsp+60h] [rbp-A0h] BYREF
  CMultitaskingViewManager::MULTITASKING_HOST_DATA hostData; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> spFilteredViewNotifications; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> spVirtualDesktopThumbnailWindowFilter; // [rsp+80h] [rbp-80h] BYREF
  XamlViewHostInitializeArgs initArgs; // [rsp+90h] [rbp-70h]
  MultitaskingViewTelemetry::CreateMultitaskingViewHost activity; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  LODWORD(spFilteredViewNotifications.ptr_) = type;
  *ppv = 0LL;
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::CreateMultitaskingViewHost(
    &activity,
    (wistd::integral_constant<char,0>)type,
    (MULTITASKING_VIEW_TYPES *)&spFilteredViewNotifications);
  if ( type > 8 || (v9 = 278, !_bittest(&v9, type)) )
  {
    v12 = -2147024809;
    v31 = 243;
    goto LABEL_67;
  }
  if ( (int)CMultitaskingViewManager::_FindMTVHost(this, (MULTITASKING_VIEW_TYPES)type, Normal, 0LL, 0LL) >= 0 )
  {
    v12 = -2147483635;
    v31 = 248;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v12);
    goto LABEL_30;
  }
  spVirtualDesktopThumbnailWindowFilter.ptr_ = 0LL;
  if ( this->_spVDManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&spVirtualDesktopThumbnailWindowFilter);
    Instance = VirtualDesktopThumbnailWindowFilter_CreateInstance(
                 this->_spVDManager.ptr_,
                 this->_spTabletModeController.ptr_,
                 this->_spVDNotifications.ptr_,
                 v10,
                 (void **)&spVirtualDesktopThumbnailWindowFilter.ptr_);
    v12 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x102u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        Instance);
      goto LABEL_29;
    }
  }
  hostData = 0LL;
  if ( pFilteredViews )
  {
    spFilteredViewNotifications.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
    v32 = pFilteredViews->QueryInterface(
            pFilteredViews,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            (void **)&spFilteredViewNotifications);
    v12 = v32;
    if ( v32 >= 0 )
    {
      Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
      v32 = MultitaskingData_CreateInstance(
              pFilteredViews,
              spFilteredViewNotifications.ptr_,
              spVirtualDesktopThumbnailWindowFilter.ptr_,
              this->_spVDManager.ptr_,
              this->_spVDPinnedApps.ptr_,
              this->_spVDNotifications.ptr_,
              this->_spSettingsCache.ptr_,
              this->_spSnapServiceProvider.ptr_,
              this->_spIconLoader.ptr_,
              (const _GUID *)pMTVData,
              (void **)&hostData.spMTVData.ptr_);
      v12 = v32;
      if ( v32 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
        goto LABEL_8;
      }
      v33 = 276;
    }
    else
    {
      v33 = 266;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v33,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v32);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
  v13 = MultitaskingData_CreateInstance(
          this->_spViewCollection.ptr_,
          this->_spViewNotifications.ptr_,
          spVirtualDesktopThumbnailWindowFilter.ptr_,
          this->_spVDManager.ptr_,
          this->_spVDPinnedApps.ptr_,
          this->_spVDNotifications.ptr_,
          this->_spSettingsCache.ptr_,
          this->_spSnapServiceProvider.ptr_,
          this->_spIconLoader.ptr_,
          (const _GUID *)pMTVData,
          (void **)&hostData.spMTVData.ptr_);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x121u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v13);
    goto LABEL_28;
  }
LABEL_8:
  initArgs.serviceProvider = this->_spMTVServiceProvider.ptr_;
  initArgs.viewManager = this;
  if ( !pFilteredViews )
    pFilteredViews = this->_spViewCollection.ptr_;
  ptr = this->_spViewSwitcher.ptr_;
  spMTVManagerInternal.ptr_ = 0LL;
  initArgs.viewSwitcher = ptr;
  initArgs.appCrusher = this->_spAppCrusher.ptr_;
  initArgs.xamlExplorerHost = this->_spXamlExplorerHost.ptr_;
  initArgs.mtvVisibilityService = this->_spMTVVisibilityService.ptr_;
  initArgs.monitorManager = this->_spMonitorManager.ptr_;
  initArgs.iconLoader = this->_spIconLoader.ptr_;
  initArgs.viewCollection = pFilteredViews;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVManagerInternal);
  spMTVManagerInternal.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_4026878b_100e_4920_8bc7_baeed683a086, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    spMTVManagerInternal.ptr_ = (IMultitaskingViewManagerInternal *)this;
    v21 = this;
    v20 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,0,0>::IMultitaskingViewManager::IUnknown::__vftable;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v15, &GUID_537b455d_1240_433b_82af_10929138b8be) )
  {
    v19 = this;
    spMTVManagerInternal.ptr_ = (IMultitaskingViewManagerInternal *)this;
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v16, v16) )
  {
    v19 = (CMultitaskingViewManager *)v18;
    spMTVManagerInternal.ptr_ = v18;
LABEL_14:
    v20 = v19->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,0,0>::IMultitaskingViewManager::IUnknown::__vftable;
    v21 = v19;
LABEL_15:
    v20->AddRef(v21);
    goto LABEL_16;
  }
  if ( InlineIsEqualGUID(v17, &GUID_4d596e92_c4dc_4ea6_8d58_0242b14c90b3) )
  {
    v19 = (CMultitaskingViewManager *)v34;
    spMTVManagerInternal.ptr_ = v34;
LABEL_46:
    v35 = 0;
    goto LABEL_49;
  }
  if ( InlineIsEqualGUID(v23, &GUID_9290b92b_b0cf_4e86_b3bc_98d456e2f29f) )
  {
    v19 = (CMultitaskingViewManager *)&v36[1];
    spMTVManagerInternal.ptr_ = v36 + 1;
    goto LABEL_46;
  }
  v35 = -2147467262;
LABEL_49:
  if ( v35 >= 0 )
    goto LABEL_14;
LABEL_16:
  v24 = type - 1;
  if ( v24 )
  {
    v37 = v24 - 1;
    if ( v37 )
    {
      v38 = v37 - 2;
      if ( v38 )
      {
        if ( v38 != 4 )
          goto LABEL_20;
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
        v39 = CPPIAllUpViewHost_CreateInstance(
                hostData.spMTVData.ptr_,
                spMTVManagerInternal.ptr_,
                this->_spViewSwitcher.ptr_,
                this->_spAppCrusher.ptr_,
                this->_spMTVVisibilityService.ptr_,
                this->_spTabletModeViewManager.ptr_,
                (const _GUID *)pSettingsCache,
                (void **)&hostData.spMTVHost.ptr_);
        v12 = v39;
        if ( v39 >= 0 )
          goto LABEL_20;
        v40 = v39;
        v41 = 385;
      }
      else
      {
        wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::ReportUsageToService(
          (bool)v23,
          v22,
          (unsigned __int64)v19);
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
        v42 = CSnapAssistViewHost_CreateInstance(
                hostData.spMTVData.ptr_,
                spMTVManagerInternal.ptr_,
                this->_spMTVVisibilityService.ptr_,
                this->_spAppCrusher.ptr_,
                (const _GUID *)pDesktopManager,
                (void **)&hostData.spMTVHost.ptr_);
        v12 = v42;
        if ( v42 >= 0 )
          goto LABEL_20;
        v40 = v42;
        v41 = 374;
      }
    }
    else
    {
      wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsageToService(
        (bool)v23,
        v22,
        (unsigned __int64)v19);
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
      v43 = CAllUpViewHost_CreateInstance(
              hostData.spMTVData.ptr_,
              spMTVManagerInternal.ptr_,
              this->_spViewSwitcher.ptr_,
              this->_spAppCrusher.ptr_,
              this->_spTabletModeController.ptr_,
              this->_spTabletModeViewManager.ptr_,
              this->_spMTVVisibilityService.ptr_,
              this->_spShellTargetingContractManager.ptr_,
              (const _GUID *)pIconLoader,
              (void **)&hostData.spMTVHost.ptr_);
      v12 = v43;
      if ( v43 >= 0 )
        goto LABEL_20;
      v40 = v43;
      v41 = 355;
    }
LABEL_65:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v41,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v40);
    goto LABEL_27;
  }
  wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::ReportUsageToService((bool)v23, v22, (unsigned __int64)v19);
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
  v12 = CAltTabViewHost_CreateInstance(
          hostData.spMTVData.ptr_,
          spMTVManagerInternal.ptr_,
          this->_spViewSwitcher.ptr_,
          this->_spAppCrusher.ptr_,
          this->_spMTVVisibilityService.ptr_,
          this->_spMTVGestureState.ptr_,
          (const _GUID *)pSettingsCache,
          (void **)&hostData.spMTVHost.ptr_);
  if ( v12 == -2147019873 )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      0);
  if ( v12 < 0 )
  {
    v41 = 332;
LABEL_64:
    v40 = v12;
    goto LABEL_65;
  }
LABEL_20:
  p_rgMTVHosts = &this->_rgMTVHosts;
  celem = p_rgMTVHosts->_celem;
  if ( celem != p_rgMTVHosts->_celemCapacity
    || CTSimpleArray<CMultitaskingViewManager::MULTITASKING_HOST_DATA,4294967294,CTPolicyCoTaskMem<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardCompareHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardMergeHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>>::_EnsureCapacity(
         p_rgMTVHosts,
         celem + 1,
         (unsigned __int64)v19) >= 0 )
  {
    v27 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&p_rgMTVHosts->_parray[p_rgMTVHosts->_celem++];
    if ( v27 )
    {
      v27->ptr_ = (IAppLayoutItem *)hostData.spMTVHost.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v27);
      v27[1].ptr_ = (IAppLayoutItem *)hostData.spMTVData.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v27 + 1);
    }
  }
  QueryInterface = hostData.spMTVHost.ptr_->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)hostData.spMTVHost.ptr_,
                  riid,
                  ppv);
  else
    Interface = QueryInterface(hostData.spMTVHost.ptr_, riid, ppv);
  v12 = Interface;
  if ( Interface < 0 )
  {
    v41 = 391;
    goto LABEL_64;
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v12 = 0;
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVManagerInternal);
LABEL_28:
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
LABEL_29:
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&spVirtualDesktopThumbnailWindowFilter);
LABEL_30:
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost(&activity);
  return (unsigned int)v12;
}
