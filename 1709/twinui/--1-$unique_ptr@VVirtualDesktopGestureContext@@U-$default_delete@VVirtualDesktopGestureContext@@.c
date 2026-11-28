/*
 * XREFs of ??1?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAA@XZ @ 0x18044D0E4
 * Callers:
 *     _VirtualDesktopGestureHandler::StartSwipe_::_1_::dtor$1 @ 0x18044FAE7 (_VirtualDesktopGestureHandler--StartSwipe_--_1_--dtor$1.c)
 * Callees:
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x18044D748 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 */

void __fastcall wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::~unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>(
        wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext> > *this,
        unsigned int a2)
{
  VirtualDesktopGestureContext *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    VirtualDesktopGestureContext::`scalar deleting destructor'(Myptr, a2);
}
