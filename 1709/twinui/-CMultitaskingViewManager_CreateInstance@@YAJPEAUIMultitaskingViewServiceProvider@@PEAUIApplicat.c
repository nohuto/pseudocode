/*
 * XREFs of ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@PEAUITabletModeViewManager@@PEAUIShellTargetingContractManager@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUIInspectable@@PEAUIInspectable@@PEAUIImmersiveMonitorManager@@PEAUIXamlExplorerHost@@AEBU_GUID@@PEAPEAX@Z @ 0x1800984F4
 * Callers:
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x180097B48 (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052378 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800523F8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingVi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z @ 0x180098630 (--$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Det.c)
 */

__int64 __fastcall CMultitaskingViewManager_CreateInstance(
        IMultitaskingViewServiceProvider *pMTVServiceProvider,
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        IApplicationViewSwitcher *pViewSwitcher,
        IVirtualDesktopManagerInternal *pVDManager,
        IVirtualDesktopPinnedApps *pVDPinnedApps,
        ITabletModeController *pTabletModeController,
        IVirtualDesktopNotificationService *pVDNotifications,
        IImmersiveAppCrusher *pAppCrusher,
        IMultitaskingViewVisibilityServiceInternal *pVisibilityService,
        IMultitaskingViewGestureState *pMTVGestureState,
        IImmersiveSettingsCache *pSettingsCache,
        ITabletModeViewManager *pTabletModeViewManager,
        IShellTargetingContractManager *pShellTargetingContractManager,
        ISnapServiceProvider *pSnapServiceProvider,
        IApplicationViewIconLoader *pIconLoader,
        IInspectable *pVirtualDesktopDataSource,
        IInspectable *pVirtualDesktopController,
        IImmersiveMonitorManager *pMonitorManager,
        IXamlExplorerHost *pXamlExplorerHost,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging> *spThis)
{
  void **v22; // rdi
  HRESULT v23; // eax
  unsigned int v24; // ebx
  HRESULT v25; // eax
  CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs v27; // [rsp+20h] [rbp-99h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+Fh]

  v22 = (void **)&spThis->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging>::IMultitaskingViewManager::IUnknown::__vftable;
  spThis = 0LL;
  v27.pVDManager = pVDManager;
  *v22 = 0LL;
  v27.pVDPinnedApps = pVDPinnedApps;
  v27.pTabletModeController = pTabletModeController;
  v27.pVDNotifications = pVDNotifications;
  v27.pAppCrusher = pAppCrusher;
  v27.pVisibilityService = pVisibilityService;
  v27.pMTVGestureState = pMTVGestureState;
  v27.pSettingsCache = pSettingsCache;
  v27.pTabletModeViewManager = pTabletModeViewManager;
  v27.pShellTargetingContractManager = pShellTargetingContractManager;
  v27.pSnapServiceProvider = pSnapServiceProvider;
  v27.pIconLoader = pIconLoader;
  v27.pMonitorManager = pMonitorManager;
  v27.pXamlExplorerHost = pXamlExplorerHost;
  v27.pVirtualDesktopDataSource = pVirtualDesktopDataSource;
  v27.pMTVServiceProvider = pMTVServiceProvider;
  v27.pVirtualDesktopController = pVirtualDesktopController;
  v27.pViewCollection = pViewCollection;
  v27.pViewNotifications = pViewNotifications;
  v27.pViewSwitcher = pViewSwitcher;
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewManager> *)&spThis);
  v23 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewManager,CMultitaskingViewManager,CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs>(
          (CMultitaskingViewManager **)&spThis,
          &v27);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x202u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v23);
  }
  else
  {
    v25 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging>>(
            spThis,
            &GUID_537b455d_1240_433b_82af_10929138b8be,
            v22);
    v24 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x203u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        v25);
  }
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewManager> *)&spThis);
  return v24;
}
