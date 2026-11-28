/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7714
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800DB810 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ??1CAltTabViewHost@@UEAA@XZ @ 0x1800DC1F4 (--1CAltTabViewHost@@UEAA@XZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x1802EB3D0 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x1802EEF30 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x1802EF454 (--1CSnapAssistViewHost@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1802EFDBC (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x1802F0AA0 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 *     ??1CPPIAllUpViewHost@@UEAA@XZ @ 0x1802F0EE4 (--1CPPIAllUpViewHost@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z @ 0x1802F14D8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 *     ?v_DismissView@CPPIAllUpViewHost@@MEAAXXZ @ 0x1802F1E70 (-v_DismissView@CPPIAllUpViewHost@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(
        Microsoft::WRL::ComPtr<IMultitaskingViewController> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase>::Release(ptr);
    else
      return Release();
  }
  return result;
}
