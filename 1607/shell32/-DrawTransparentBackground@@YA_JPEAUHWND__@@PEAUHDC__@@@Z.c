/*
 * XREFs of ?DrawTransparentBackground@@YA_JPEAUHWND__@@PEAUHDC__@@@Z @ 0x180077F30
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LRESULT __fastcall DrawTransparentBackground(HWND hWnd, HDC hdc)
{
  LRESULT v4; // r14
  HWND Parent; // rbp
  HDC v6; // rsi
  tagPOINT Points; // [rsp+20h] [rbp-88h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-78h] BYREF

  v4 = 0LL;
  Parent = GetParent(hWnd);
  if ( hdc )
    v6 = hdc;
  else
    v6 = BeginPaint(hWnd, &Paint);
  if ( Parent )
  {
    Points.x = 0;
    Points.y = 0;
    SetBkMode(v6, 1);
    MapWindowPoints(hWnd, Parent, &Points, 1u);
    OffsetWindowOrgEx(v6, Points.x, Points.y, &Points);
    v4 = SendMessageW(Parent, 0x14u, (WPARAM)v6, 0LL);
    SetWindowOrgEx(v6, Points.x, Points.y, 0LL);
  }
  if ( !hdc )
    EndPaint(hWnd, &Paint);
  return v4;
}
