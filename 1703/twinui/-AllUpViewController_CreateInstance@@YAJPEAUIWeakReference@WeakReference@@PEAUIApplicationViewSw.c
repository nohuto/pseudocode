/*
 * XREFs of ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1803223D8
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180319FE0 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1803220B4 (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803224F0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803224F0.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180325DB4 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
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
  AllUpViewControllerInitializationArgs arg1; // [rsp+20h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<AllUpViewController> controller; // [rsp+80h] [rbp+10h] BYREF

  controller.ptr_ = 0LL;
  arg1.virtualDesktopItemCollection = virtualDesktopItemCollection;
  arg1.appCrusher = appCrusher;
  arg1.tabletModeViewManager = tabletModeViewManager;
  arg1.mtvViewManagerInternal = mtvViewManagerInternal;
  arg1.snapServiceProvider = snapServiceProvider;
  arg1.host = host;
  arg1.layoutCache = layoutCache;
  arg1.viewSwitcher = viewSwitcher;
  arg1.virtualDesktopManager = virtualDesktopManager;
  arg1.virtualDesktopPinnedApps = virtualDesktopPinnedApps;
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&controller);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewController,AllUpViewController,AllUpViewControllerInitializationArgs>(
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&controller,
          &arg1);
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
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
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
        0x265u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x264u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&controller);
  return (unsigned int)CanCastTo;
}
