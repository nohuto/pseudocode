/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x180257960
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802585E0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1802572CC (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_moving )
  {
    BadgeWindow::EndDrag(this);
  }
  else if ( this->m_leftButtonDown )
  {
    v2 = this->m_interactionHandler.ptr_->OnInvoked(this->m_interactionHandler.ptr_);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x242u, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v2);
  }
  this->m_mousePosition = 0LL;
  this->m_leftButtonDown = 0;
  if ( GetCapture() == this->_hwnd )
    ReleaseCapture();
}
