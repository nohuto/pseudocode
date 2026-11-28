/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E0D4
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x18017E10C (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??1?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ @ 0x180277940 (--1-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z @ 0x18054BF80 (--_GCVirtualDesktopFactory@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x18054D130 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x18054D6F0 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x180550350 (--_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z.c)
 *     ??1VirtualDesktopWindowMoveManager@@UEAA@XZ @ 0x18055165C (--1VirtualDesktopWindowMoveManager@@UEAA@XZ.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180551A80 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??1VirtualPinnedAppsHandler@@UEAA@XZ @ 0x180552138 (--1VirtualPinnedAppsHandler@@UEAA@XZ.c)
 *     ??_ECVirtualDesktop@@UEAAPEAXI@Z @ 0x180558980 (--_ECVirtualDesktop@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopVisibilityPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopVisibilityPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
