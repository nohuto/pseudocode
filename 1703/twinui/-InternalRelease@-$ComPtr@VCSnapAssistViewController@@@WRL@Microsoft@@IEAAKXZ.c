/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180325DB4
 * Callers:
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1803220B4 (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 *     ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1803223D8 (-AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSw.c)
 *     ??$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1803258A8 (--$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAU.c)
 *     ?CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180325C5C (-CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskin.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UISnapAssistViewController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180323B00 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$Inter_ea_180323B00.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(
        Microsoft::WRL::ComPtr<CSnapAssistViewController> *this)
{
  CSnapAssistViewController *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<ISnapAssistViewController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return result;
}
