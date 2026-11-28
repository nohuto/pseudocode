/*
 * XREFs of ?ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18048A1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18048C4CC (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 */

__int64 __fastcall VirtualDesktopGestureHandler::ContinueSwipe(
        VirtualDesktopGestureHandler *this,
        int dx,
        int __formal,
        int dxVelocity)
{
  unsigned int v4; // edx
  VirtualDesktopGestureContext *Myptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_thumbnailDeviceManager.ptr_ )
  {
    v4 = 749;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147019873);
    return 2147947423LL;
  }
  Myptr = this->m_gestureContext._Myptr;
  if ( !Myptr )
  {
    v4 = 750;
    goto LABEL_3;
  }
  VirtualDesktopGestureContext::UpdateOffset(Myptr, 4 * dx, dxVelocity);
  return 0LL;
}
