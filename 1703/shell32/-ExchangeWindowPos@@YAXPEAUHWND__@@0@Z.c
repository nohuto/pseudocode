/*
 * XREFs of ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18022BB88
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EFA24 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHMapWindowRects @ 0x1800B9434 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall ExchangeWindowPos(HWND hWnd, HWND a2)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  tagRECT v6; // [rsp+50h] [rbp-28h] BYREF

  Parent = GetParent(hWnd);
  GetWindowRect(hWnd, &Rect);
  GetWindowRect(a2, &v6);
  SHMapWindowRects(0LL, Parent, (__int64)&Rect, 2);
  SetWindowPos(hWnd, 0LL, v6.left, v6.top, 0, 0, 5u);
  SetWindowPos(a2, 0LL, Rect.left, Rect.top, 0, 0, 5u);
}
