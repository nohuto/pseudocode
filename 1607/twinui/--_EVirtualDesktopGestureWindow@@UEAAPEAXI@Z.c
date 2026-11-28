/*
 * XREFs of ??_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z @ 0x180555C30
 * Callers:
 *     ??1?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@QEAA@XZ @ 0x1805553C0 (--1-$unique_ptr@VVirtualDesktopGestureWindow@@U-$default_delete@VVirtualDesktopGestureWindow@@@w.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@@@QEAAXXZ @ 0x180557B0C (-RemoveAll@-$CTSimpleArray@V-$unique_ptr@VVirtualDesktopGestureWindow@@U-$default_delete@VVirtua.c)
 * Callees:
 *     ??1VirtualDesktopGestureWindow@@UEAA@XZ @ 0x180555438 (--1VirtualDesktopGestureWindow@@UEAA@XZ.c)
 */

VirtualDesktopGestureWindow *__fastcall VirtualDesktopGestureWindow::`vector deleting destructor'(
        VirtualDesktopGestureWindow *this,
        char a2)
{
  VirtualDesktopGestureWindow::~VirtualDesktopGestureWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
