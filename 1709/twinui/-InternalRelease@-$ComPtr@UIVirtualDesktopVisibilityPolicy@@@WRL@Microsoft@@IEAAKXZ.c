/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B50
 * Callers:
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180021B80 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ @ 0x180161D9C (--1-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z @ 0x180445470 (--_GCVirtualDesktopFactory@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x1804465D0 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180447030 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x18044A5F0 (--_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z.c)
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x18044BE00 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x18044C170 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??1VirtualPinnedAppsHandler@@UEAA@XZ @ 0x180450650 (--1VirtualPinnedAppsHandler@@UEAA@XZ.c)
 *     ??_ECVirtualDesktop@@UEAAPEAXI@Z @ 0x180453400 (--_ECVirtualDesktop@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopVisibilityPolicy> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopVisibilityPolicy> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopVisibilityPolicy>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopVisibilityPolicy>::Release(ptr);
    else
      return Release();
  }
  return result;
}
