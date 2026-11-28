/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800212B4 (-RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEA.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x180021844 (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E150 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x18006EC40 (-DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z.c)
 *     ??1?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DA4 (--1-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x18043E718 (--_GTouchpadActionsComponent@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x18043EA30 (--_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x180446080 (--_GCVirtualDesktopCollection@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x1804465D0 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *this)
{
  unsigned int result; // eax
  IVirtualDesktopFactory *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *)ptr);
    else
      return Release();
  }
  return result;
}
