/*
 * XREFs of ?UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z @ 0x18048C714
 * Callers:
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18048C4CC (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopGestureWindow::UpdateOffset(VirtualDesktopGestureWindow *this, float offsetFraction)
{
  int v2; // eax
  IDCompThumbnail *ptr; // r10
  HRESULT v4; // eax
  _DWORD v5[4]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = this->m_monitorRect.right - this->m_monitorRect.left;
  ptr = this->m_dcompRoot.ptr_;
  v5[1] = 0;
  v5[3] = 1;
  v5[0] = (int)(float)((float)v2 * offsetFraction);
  v5[2] = v5[0] + 1;
  v4 = ptr->SetRect(ptr, (const tagRECT *)v5, None, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x118u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v4);
}
