/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1802579DC
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x180257520 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802585E0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND__ *hwnd; // rax
  HWND__ *v3; // rcx
  tagTRACKMOUSEEVENT tme; // [rsp+20h] [rbp-28h] BYREF

  if ( this->m_trackingMouse )
  {
    tme.cbSize = 24;
    memset(&tme.dwFlags, 0, 20);
    hwnd = this->_hwnd;
    tme.dwFlags = -2147483646;
    tme.hwndTrack = hwnd;
    TrackMouseEvent(&tme);
    v3 = this->_hwnd;
    this->m_trackingMouse = 0;
    InvalidateRect(v3, 0LL, 0);
  }
}
