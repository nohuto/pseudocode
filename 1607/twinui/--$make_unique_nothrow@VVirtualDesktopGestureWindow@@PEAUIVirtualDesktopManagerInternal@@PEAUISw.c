/*
 * XREFs of ??$make_unique_nothrow@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x180554E94
 * Callers:
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0VirtualDesktopGestureWindow@@QEAA@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEBUtagRECT@@PEAUHMONITOR__@@@Z @ 0x180555134 (--0VirtualDesktopGestureWindow@@QEAA@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDev.c)
 */

// Hidden C++ exception states: #wind=2
VirtualDesktopGestureWindow **__fastcall wil::make_unique_nothrow<VirtualDesktopGestureWindow,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
        VirtualDesktopGestureWindow **a1,
        struct IVirtualDesktopManagerInternal **a2,
        struct ISwitchThumbnailDeviceManager **a3,
        struct IApplicationViewCollection **a4,
        struct IImmersiveSettingsCache **a5,
        struct tagRECT *a6,
        HMONITOR *a7)
{
  VirtualDesktopGestureWindow *v11; // rdi
  VirtualDesktopGestureWindow *v12; // rax

  v11 = 0LL;
  v12 = (VirtualDesktopGestureWindow *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v11 = VirtualDesktopGestureWindow::VirtualDesktopGestureWindow(v12, *a2, *a3, *a4, *a5, a6, *a7);
  *a1 = v11;
  return a1;
}
