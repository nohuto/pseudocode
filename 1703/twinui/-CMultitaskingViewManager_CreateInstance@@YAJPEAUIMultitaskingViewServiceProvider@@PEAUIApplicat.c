/*
 * XREFs of ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@PEAUITabletModeViewManager@@PEAUIShellTargetingContractManager@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveMonitorManager@@PEAUIXamlExplorerHost@@AEBU_GUID@@PEAPEAX@Z @ 0x1800528D0
 * Callers:
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x18009672C (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052880 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z @ 0x1800CCC38 (--$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Det.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
        IImmersiveMonitorManager *pMonitorManager,
        IXamlExplorerHost *pXamlExplorerHost,
        const _GUID *ppv,
        void **spThis)
{
  void **v20; // rdi
  HRESULT v21; // eax
  HRESULT v22; // ebx
  const _GUID *v23; // rcx
  const _GUID *v24; // rcx
  const _GUID *v25; // rcx
  void *v26; // r8
  const _GUID *v28; // rcx
  void *v29; // r8
  __int64 v30; // r8
  void **v31; // rcx
  CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs arg1; // [rsp+20h] [rbp-89h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+Fh]

  v20 = spThis;
  spThis = 0LL;
  arg1.pVDManager = pVDManager;
  *v20 = 0LL;
  arg1.pVDPinnedApps = pVDPinnedApps;
  arg1.pTabletModeController = pTabletModeController;
  arg1.pVDNotifications = pVDNotifications;
  arg1.pAppCrusher = pAppCrusher;
  arg1.pVisibilityService = pVisibilityService;
  arg1.pMTVGestureState = pMTVGestureState;
  arg1.pSettingsCache = pSettingsCache;
  arg1.pTabletModeViewManager = pTabletModeViewManager;
  arg1.pShellTargetingContractManager = pShellTargetingContractManager;
  arg1.pSnapServiceProvider = pSnapServiceProvider;
  arg1.pIconLoader = pIconLoader;
  arg1.pMonitorManager = pMonitorManager;
  arg1.pMTVServiceProvider = pMTVServiceProvider;
  arg1.pXamlExplorerHost = pXamlExplorerHost;
  arg1.pViewCollection = pViewCollection;
  arg1.pViewNotifications = pViewNotifications;
  arg1.pViewSwitcher = pViewSwitcher;
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewManager> *)&spThis);
  v21 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewManager,CMultitaskingViewManager,CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs>(
          (CMultitaskingViewManager **)&spThis,
          &arg1);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F5u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v21);
    goto LABEL_8;
  }
  *v20 = 0LL;
  if ( InlineIsEqualGUID(&GUID_537b455d_1240_433b_82af_10929138b8be, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v31 = spThis;
    *v20 = spThis;
    (*((void (__fastcall **)(void **))*v31 + 1))(v31);
    v22 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v23, v23) )
  {
    *v20 = spThis;
    goto LABEL_6;
  }
  if ( !InlineIsEqualGUID(v24, &GUID_4026878b_100e_4920_8bc7_baeed683a086) )
  {
    if ( InlineIsEqualGUID(v25, &GUID_4d596e92_c4dc_4ea6_8d58_0242b14c90b3) )
    {
      *v20 = v29;
    }
    else
    {
      if ( !InlineIsEqualGUID(v28, &GUID_9290b92b_b0cf_4e86_b3bc_98d456e2f29f) )
      {
        v22 = -2147467262;
LABEL_17:
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1F6u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            v22);
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      *v20 = (void *)(v30 + 8);
    }
    v22 = 0;
    goto LABEL_17;
  }
  *v20 = v26;
LABEL_6:
  v22 = 0;
LABEL_7:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v20 + 8LL))(*v20);
LABEL_8:
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewManager> *)&spThis);
  return (unsigned int)v22;
}
