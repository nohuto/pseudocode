/*
 * XREFs of ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z @ 0x180558760
 * Callers:
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x180555DB0 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z @ 0x180557C80 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180555AC0 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 */

VirtualDesktopGestureContext *__fastcall wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
        VirtualDesktopGestureContext **a1,
        VirtualDesktopGestureContext *a2)
{
  VirtualDesktopGestureContext *v4; // rcx
  VirtualDesktopGestureContext *result; // rax

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      result = VirtualDesktopGestureContext::`scalar deleting destructor'(v4);
    *a1 = a2;
  }
  return result;
}
