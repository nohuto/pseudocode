/*
 * XREFs of ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5504
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCMultitaskingViewControllerBase@@UIVirtualDesktopItemController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F50F4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_1802F50F4.c)
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F51BC (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F6304 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall AllUpViewController_CreateInstance(
        WeakReference::IWeakReference *host,
        IApplicationViewSwitcher *viewSwitcher,
        IVirtualDesktopManagerInternal *virtualDesktopManager,
        IVirtualDesktopPinnedApps *virtualDesktopPinnedApps,
        IObservableObjectArray *virtualDesktopItemCollection,
        IImmersiveAppCrusher *appCrusher,
        ITabletModeViewManager *tabletModeViewManager,
        IMultitaskingViewManagerInternal *mtvViewManagerInternal,
        ISnapServiceProvider *snapServiceProvider,
        IAppLayoutCache *layoutCache,
        const _GUID *ppv,
        void **host_0)
{
  HRESULT v12; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v14; // rcx
  void **v15; // r8
  bool *v16; // r9
  _QWORD *v17; // r8
  AllUpViewController *ptr; // rcx
  AllUpViewControllerInitializationArgs v20; // [rsp+20h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<AllUpViewController> controller; // [rsp+80h] [rbp+10h] BYREF

  controller.ptr_ = 0LL;
  v20.virtualDesktopItemCollection = virtualDesktopItemCollection;
  v20.appCrusher = appCrusher;
  v20.tabletModeViewManager = tabletModeViewManager;
  v20.mtvViewManagerInternal = mtvViewManagerInternal;
  v20.snapServiceProvider = snapServiceProvider;
  v20.host = host;
  v20.layoutCache = layoutCache;
  v20.viewSwitcher = viewSwitcher;
  v20.virtualDesktopManager = virtualDesktopManager;
  v20.virtualDesktopPinnedApps = virtualDesktopPinnedApps;
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&controller);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewController,AllUpViewController,AllUpViewControllerInitializationArgs>(
          &controller.ptr_,
          &v20);
  CanCastTo = v12;
  if ( v12 >= 0 )
  {
    *host_0 = 0LL;
    if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = controller.ptr_;
      *v15 = controller.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::CanCastToHelper<1>(
                    controller.ptr_,
                    v14,
                    v15,
                    v16);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x27Eu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x27Du,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&controller);
  return (unsigned int)CanCastTo;
}
