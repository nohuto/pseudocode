/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1802572CC
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180256FA0 (-CancelDrag@BadgeWindow@@UEAAXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x180257960 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802585E0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1802574D0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  IBadgeWindowInteractionHandler *ptr; // rdi
  IBadgeWindowInteractionHandler_vtbl *v2; // rbx
  Geometry::CRect *Rect; // rax
  HRESULT v4; // eax
  Geometry::CRect result; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  ptr = this->m_interactionHandler.ptr_;
  this->m_moving = 0;
  v2 = ptr->__vftable;
  Rect = BadgeWindow::GetRect(this, &result);
  v4 = v2->OnDragEnd(ptr, Rect);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x20Du, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v4);
}
