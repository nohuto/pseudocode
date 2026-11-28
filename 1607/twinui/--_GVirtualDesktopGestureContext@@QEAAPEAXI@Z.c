/*
 * XREFs of ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180555AC0
 * Callers:
 *     ??1?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAA@XZ @ 0x1805553A4 (--1-$unique_ptr@VVirtualDesktopGestureContext@@U-$default_delete@VVirtualDesktopGestureContext@@.c)
 *     ??_GVirtualDesktopGestureHandler@@UEAAPEAXI@Z @ 0x180555BB0 (--_GVirtualDesktopGestureHandler@@UEAAPEAXI@Z.c)
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z @ 0x180557C80 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z.c)
 *     ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z @ 0x180558760 (-reset@-$unique_ptr@VVirtualDesktopGestureContext@@U-$default_delete@VVirtualDesktopGestureConte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@@@QEAAXXZ @ 0x180557B0C (-RemoveAll@-$CTSimpleArray@V-$unique_ptr@VVirtualDesktopGestureWindow@@U-$default_delete@VVirtua.c)
 */

// Hidden C++ exception states: #wind=8
VirtualDesktopGestureContext *__fastcall VirtualDesktopGestureContext::`scalar deleting destructor'(
        VirtualDesktopGestureContext *this)
{
  CTSimpleArray<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>,4294967294,CTPolicyCoTaskMem<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardCompareHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardMergeHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>>::RemoveAll((char *)this + 72);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((__int64 *)this);
  operator delete(this);
  return this;
}
