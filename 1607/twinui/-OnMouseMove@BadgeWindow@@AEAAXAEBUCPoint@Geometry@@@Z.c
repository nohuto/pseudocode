/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180353FC4
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180354E30 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1803538C0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x180354760 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  int v4; // ebx
  int v5; // ebx
  bool v6; // cc
  char v7; // al
  int v8; // eax
  __int64 v9; // rcx
  BOOL v10; // eax
  HWND v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 112) )
  {
    if ( !*((_BYTE *)this + 104) )
    {
      v4 = abs32(*((_DWORD *)this + 29) - *(_DWORD *)a2);
      if ( v4 > GetSystemMetrics(68)
        || (v5 = abs32(*((_DWORD *)this + 30) - *((_DWORD *)a2 + 1)), v6 = v5 <= GetSystemMetrics(69), v7 = 0, !v6) )
      {
        v7 = 1;
      }
      *((_BYTE *)this + 104) = v7;
    }
    if ( *((_BYTE *)this + 104) )
    {
      BadgeWindow::GetRect((__int64)this, (__int64)&v12);
      v8 = *(_DWORD *)a2 - *((_DWORD *)this + 29);
      LODWORD(v12) = v8 + v12;
      DWORD2(v12) += v8;
      v9 = *((_QWORD *)this + 4);
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, tagTRACKMOUSEEVENT *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &v12,
             &EventTrack) >= 0 )
        v12 = *(_OWORD *)&EventTrack.cbSize;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v12);
    }
  }
  else if ( !*((_BYTE *)this + 113) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 3);
    EventTrack.dwFlags = 2;
    v10 = TrackMouseEvent(&EventTrack);
    v11 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 113) = v10;
    InvalidateRect(v11, 0LL, 0);
  }
}
