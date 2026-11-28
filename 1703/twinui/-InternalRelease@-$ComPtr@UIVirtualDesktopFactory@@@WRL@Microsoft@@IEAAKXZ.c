/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180076818
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x180075F94 (-RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEA.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x180076398 (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180098F90 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18009978C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x1800999F0 (-DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z.c)
 *     ??1?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1D8 (--1-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x180477D18 (--_GTouchpadActionsComponent@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x180478010 (--_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x18047F780 (--_GCVirtualDesktopCollection@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x18047FDF0 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *this)
{
  __int64 result; // rax
  IVirtualDesktopFactory *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
