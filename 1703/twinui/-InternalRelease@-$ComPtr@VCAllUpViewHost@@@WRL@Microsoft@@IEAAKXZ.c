/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x180319714
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Z @ 0x180317B70 (--$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManag.c)
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180318B58 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@U?$InterfaceList@UIAllUpViewHostInternal@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIExternalDragHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180319C20 (-Release@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAllUpViewHo_ea_180319C20.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease(
        Microsoft::WRL::ComPtr<CAllUpViewHost> *this)
{
  CAllUpViewHost *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IAllUpViewHostInternal,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return result;
}
