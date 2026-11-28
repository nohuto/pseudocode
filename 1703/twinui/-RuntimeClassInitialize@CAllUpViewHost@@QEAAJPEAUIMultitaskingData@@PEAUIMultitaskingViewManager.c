/*
 * XREFs of ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x180319D60
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Z @ 0x180317B70 (--$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800528A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingData@@@Z @ 0x1800F12A0 (--4-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingData@@@Z.c)
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800F9564 (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@V12@AEAPEAVCAllUpViewHost@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAVCAllUpViewHost@@@Z @ 0x180317934 (--$MakeAndInitialize@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@V12@AEAPEAVCAllUpViewHos.c)
 *     ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x1803199F0 (-Register@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeR.c)
 *     ?_IsDesktopWatermarkVisible@CAllUpViewHost@@AEAA_NXZ @ 0x18031BB6C (-_IsDesktopWatermarkVisible@CAllUpViewHost@@AEAA_NXZ.c)
 *     ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x1804ABE8C (-CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::RuntimeClassInitialize(
        CAllUpViewHost *this,
        IAppLayoutItem *pMTVData,
        IMultitaskingViewManagerInternal *pMTVManager,
        IAppLayoutItem *pViewSwitcher,
        ITabletModeViewManager *pAppCrusher,
        ITabletModeController *pTabletModeController,
        ITabletModeViewManager *pTabletModeViewManager,
        ITabletModeViewManager *pVisibilityService,
        IAppLayoutItem *pShellTargetingContractManager)
{
  HRESULT inited; // ebx
  unsigned int v14; // edx
  HRESULT v16; // eax
  HRESULT HideWallpaperIconsObject; // eax
  CAllUpViewHost *v18; // rcx
  BOOL BoolValueFromHKCUHKLM; // eax
  TRIBIT v20; // ecx
  ITabletModeController *v21; // r14
  bool v22; // zf
  CAllUpViewHost *arg1; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  _TABLETMODESTATE tabletModeState; // [rsp+50h] [rbp+8h] BYREF

  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( inited < 0 )
  {
    v14 = 372;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      inited);
    return (unsigned int)inited;
  }
  arg1 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_weakRef);
  v16 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CAllUpViewHost>,WeakReference::CWeakReference<CAllUpViewHost>,CAllUpViewHost * &>(
          &this->_weakRef._spWeakRef.ptr_,
          &arg1);
  inited = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      v16);
    v14 = 375;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spHideWallpaperIcons);
  HideWallpaperIconsObject = CreateHideWallpaperIconsObject(&this->_spHideWallpaperIcons.ptr_);
  if ( HideWallpaperIconsObject < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x17Au,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      HideWallpaperIconsObject);
  Microsoft::WRL::ComPtr<IMultitaskingData>::operator=(&this->_spMTVData, pMTVData);
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&this->_spMTVManager);
  inited = pMTVManager->QueryInterface(
             pMTVManager,
             &GUID_537b455d_1240_433b_82af_10929138b8be,
             (void **)&this->_spMTVManager.ptr_);
  if ( inited < 0 )
  {
    v14 = 381;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spMTVVisibilityService,
    pVisibilityService);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spShellTargetingContractManager,
    pShellTargetingContractManager);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spViewSwitcher,
    pViewSwitcher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spAppCrusher,
    pAppCrusher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    &this->_spTabletModeViewManager,
    pTabletModeViewManager);
  MultitaskingViewConfigHelpers::GetConfigFromRegistry(AllUpView, &this->_config);
  if ( !CAllUpViewHost::_IsDesktopWatermarkVisible(v18) )
    this->_config.frameMetrics.contentDimmingMetrics.topVerticalOffset = 0;
  if ( CAllUpViewHost::s_tbDesktopList == TRIBIT_UNDEFINED )
  {
    CAllUpViewHost::s_tbDesktopList = TRIBIT_TRUE;
    BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                              L"MultitaskingViewDesktopList",
                              1);
    v20 = CAllUpViewHost::s_tbDesktopList;
    if ( !BoolValueFromHKCUHKLM )
      v20 = TRIBIT_FALSE;
    CAllUpViewHost::s_tbDesktopList = v20;
  }
  v21 = pTabletModeController;
  inited = pTabletModeController->GetMode(pTabletModeController, &tabletModeState);
  if ( inited < 0 )
  {
    v14 = 408;
    goto LABEL_3;
  }
  inited = EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Register(
             &this->_tabletModeEvents,
             v21);
  if ( inited < 0 )
  {
    v14 = 409;
    goto LABEL_3;
  }
  v22 = CAllUpViewHost::s_tbDesktopList == TRIBIT_TRUE;
  this->_allUpViewControlFlags = 9;
  if ( v22 && tabletModeState == TABLETMODESTATE_DESKTOPMODE )
    this->_allUpViewControlFlags |= 2u;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDeviceManager);
  inited = pMTVManager->GetThumbnailDeviceManager(
             pMTVManager,
             (ISwitchThumbnailDeviceManager **)&this->_spThumbnailDeviceManager);
  if ( inited < 0 )
  {
    v14 = 418;
    goto LABEL_3;
  }
  return 0LL;
}
