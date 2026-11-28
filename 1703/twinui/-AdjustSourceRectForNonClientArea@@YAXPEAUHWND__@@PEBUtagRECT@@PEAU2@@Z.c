/*
 * XREFs of ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x1801B3C04
 * Callers:
 *     ?ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ @ 0x1801B3CA0 (-ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ.c)
 *     ?ExecuteTag@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJXZ @ 0x1801B3E40 (-ExecuteTag@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall AdjustSourceRectForNonClientArea(HWND hwnd, const tagRECT *prcSource, tagRECT *a3)
{
  Geometry::CRect dwmRect; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect windowRect; // [rsp+30h] [rbp-28h] BYREF

  dwmRect = 0LL;
  if ( DwmGetWindowAttribute(hwnd, 9u, &dwmRect, 0x10u) >= 0 )
  {
    windowRect = 0LL;
    if ( GetWindowRect(hwnd, &windowRect) )
      OffsetRect(a3, dwmRect.left - windowRect.left, dwmRect.top - windowRect.top);
  }
}
