/*
 * XREFs of ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x18031CF94
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18031CB0C (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall _MoveChildren(HWND hWnd, int dx, int dy)
{
  UINT v5; // edx
  HWND v6; // rsi
  HWND Parent; // rax
  HWND Window; // rax
  HWND v9; // rbp
  HWND v10; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v5 = 5;
  v6 = hWnd;
  while ( 1 )
  {
    Window = GetWindow(hWnd, v5);
    v9 = Window;
    if ( !Window )
      break;
    GetWindowRect(Window, &Rect);
    Parent = GetParent(v9);
    MapWindowPoints(0LL, Parent, (LPPOINT)&Rect, 2u);
    OffsetRect(&Rect, dx, dy);
    SetWindowPos(v9, 0LL, Rect.left, Rect.top, 0, 0, 5u);
    v5 = 2;
    hWnd = v9;
  }
  GetWindowRect(v6, &Rect);
  v10 = GetParent(v6);
  MapWindowPoints(0LL, v10, (LPPOINT)&Rect, 2u);
  SetWindowPos(v6, 0LL, 0, 0, Rect.right + dx - Rect.left, Rect.bottom + dy - Rect.top, 6u);
}
