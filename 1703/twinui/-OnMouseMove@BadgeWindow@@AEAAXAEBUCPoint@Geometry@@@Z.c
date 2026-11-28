/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180257A38
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802585E0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1802574D0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x180258258 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const Geometry::CPoint *pointClient)
{
  int v4; // ebx
  int v5; // ebx
  bool v6; // cc
  bool v7; // al
  int v8; // eax
  IBadgeWindowInteractionHandler *ptr; // rcx
  BOOL v10; // eax
  HWND__ *hwnd; // rcx
  Geometry::CRect newWindowPosition; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+30h] [rbp-30h] BYREF

  if ( this->m_leftButtonDown )
  {
    if ( !this->m_moving )
    {
      v4 = abs32(this->m_mousePosition.x - pointClient->x);
      if ( v4 > GetSystemMetrics(68)
        || (v5 = abs32(this->m_mousePosition.y - pointClient->y), v6 = v5 <= GetSystemMetrics(69), v7 = 0, !v6) )
      {
        v7 = 1;
      }
      this->m_moving = v7;
    }
    if ( this->m_moving )
    {
      BadgeWindow::GetRect(this, &newWindowPosition);
      v8 = pointClient->x - this->m_mousePosition.x;
      newWindowPosition.left += v8;
      newWindowPosition.right += v8;
      ptr = this->m_interactionHandler.ptr_;
      *(_OWORD *)&tme.cbSize = 0LL;
      if ( ptr->OnMoving(ptr, &newWindowPosition, (Geometry::CRect *)&tme) >= 0 )
        newWindowPosition = *(Geometry::CRect *)&tme.cbSize;
      BadgeWindow::SetRectInternal(this, &newWindowPosition);
    }
  }
  else if ( !this->m_trackingMouse )
  {
    tme.cbSize = 24;
    memset(&tme.dwFlags, 0, 20);
    tme.hwndTrack = this->_hwnd;
    tme.dwFlags = 2;
    v10 = TrackMouseEvent(&tme);
    hwnd = this->_hwnd;
    this->m_trackingMouse = v10;
    InvalidateRect(hwnd, 0LL, 0);
  }
}
