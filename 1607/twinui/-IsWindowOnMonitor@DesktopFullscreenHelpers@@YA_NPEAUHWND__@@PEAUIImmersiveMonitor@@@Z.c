/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1805B3080
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1804B3260 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hWnd, HWND a2, struct IImmersiveMonitor *a3)
{
  char v5; // bl
  HMONITOR v6; // rax
  __int64 v7; // rax
  HMONITOR v9; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(HWND, HMONITOR *, struct IImmersiveMonitor *))(*(_QWORD *)a2 + 40LL))(a2, &v9, a3) >= 0 )
  {
    v6 = MonitorFromWindow(hWnd, 2u);
    if ( v9 == v6 )
    {
      return 1;
    }
    else
    {
      v7 = *(_QWORD *)a2;
      *(_QWORD *)&rcSrc2.left = 0LL;
      *(_QWORD *)&rcSrc2.right = 0LL;
      if ( (*(int (__fastcall **)(HWND, RECT *))(v7 + 72))(a2, &rcSrc2) >= 0 )
      {
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        GetWindowRect(hWnd, &Rect);
        IntersectRect(&Rect, &Rect, &rcSrc2);
        return Geometry::operator==(&Rect, &rcSrc2);
      }
    }
  }
  return v5;
}
