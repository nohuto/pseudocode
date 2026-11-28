/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868
 * Callers:
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180076898 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1D0 (--1-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z @ 0x18047EA60 (--_GCVirtualDesktopFactory@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x18047FDF0 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180480770 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x180483CA0 (--_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z.c)
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x1804854F0 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180485860 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??1VirtualPinnedAppsHandler@@UEAA@XZ @ 0x1804862A0 (--1VirtualPinnedAppsHandler@@UEAA@XZ.c)
 *     ??_ECVirtualDesktop@@UEAAPEAXI@Z @ 0x18048CC30 (--_ECVirtualDesktop@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> *this)
{
  unsigned int result; // eax
  IVirtualDesktopVisibilityPolicy *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDropFeedbackArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDropFeedbackArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDropFeedbackArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
