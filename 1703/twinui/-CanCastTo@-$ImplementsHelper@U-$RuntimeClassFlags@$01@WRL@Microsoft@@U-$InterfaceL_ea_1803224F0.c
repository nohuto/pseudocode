/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803224F0
 * Callers:
 *     ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1803223D8 (-AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSw.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180323AA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U_ea_180323AA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFrameInteractionEvents@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18018704C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFrameIn.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil> >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  void **v6; // r8
  bool *v7; // r9
  __int64 result; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>,1,0> **v9; // r8

  if ( InlineIsEqualGUID(riid, &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9) )
  {
    *v6 = this;
    return 0LL;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > >,1,0>,
             riid,
             v6,
             v7);
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(riid, &GUID_bec207a4_ad29_4343_ab29_795547b768d4) )
  {
    *v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>,1,0>;
    return 0LL;
  }
  return 2147500034LL;
}
