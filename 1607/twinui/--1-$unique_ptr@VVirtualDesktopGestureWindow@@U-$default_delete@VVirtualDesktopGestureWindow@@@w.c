/*
 * XREFs of ??1?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@QEAA@XZ @ 0x1805553C0
 * Callers:
 *     _wil::make_unique_nothrow_VirtualDesktopGestureWindow_IVirtualDesktopManagerInternal_____ptr64_ISwitchThumbnailDeviceManager_____ptr64_IApplicationViewCollection_____ptr64_IImmersiveSettingsCache_____ptr64_Geometry::CRect_&___ptr64_HMONITOR_______ptr64_&___ptr64__::_1_::dtor$1 @ 0x180554F65 (_wil--make_unique_nothrow_VirtualDesktopGestureWindow_IVirtualDesktopManagerInterna_ea_180554F65.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$6 @ 0x180556FEF (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$6.c)
 * Callees:
 *     ??_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z @ 0x180555C30 (--_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>::~unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>(
        VirtualDesktopGestureWindow **a1)
{
  VirtualDesktopGestureWindow *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return VirtualDesktopGestureWindow::`vector deleting destructor'(v1, 1u);
  return result;
}
