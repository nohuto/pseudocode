/*
 * XREFs of ?_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z @ 0x18024882C
 * Callers:
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x1802483A8 (-_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HDWP __fastcall CBrowseForFolder::_SizeControls(
        CBrowseForFolder *this,
        HWND a2,
        HDWP a3,
        struct tagRECT *a4,
        int a5,
        int a6)
{
  HWND v7; // rcx
  UINT i; // edx
  int DlgCtrlID; // eax
  LONG top; // eax
  LONG left; // r9d
  HDWP v13; // rax
  LONG v14; // r9d
  HWND Window; // rax
  HWND v16; // rbx
  int v18; // [rsp+28h] [rbp-38h]
  int cy; // [rsp+30h] [rbp-30h]
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  v7 = a2;
  for ( i = 5; ; i = 2 )
  {
    Window = GetWindow(v7, i);
    v16 = Window;
    if ( !Window || !a3 )
      break;
    GetWindowRect(Window, &Rect);
    MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
    DlgCtrlID = GetDlgCtrlID(v16);
    if ( DlgCtrlID <= 0 )
      goto LABEL_18;
    if ( DlgCtrlID <= 2 )
    {
      v14 = a5 + Rect.left;
      goto LABEL_16;
    }
    switch ( DlgCtrlID )
    {
      case 14146:
        a3 = DeferWindowPos(
               a3,
               v16,
               0LL,
               Rect.left,
               Rect.top,
               Rect.right + a5 - Rect.left,
               Rect.bottom - Rect.top,
               0x14u);
        InvalidateRect(v16, 0LL, 1);
        goto LABEL_18;
      case 14148:
        top = Rect.top;
        left = Rect.left;
        cy = Rect.bottom - Rect.top;
        v18 = Rect.right + a5 - Rect.left;
        break;
      case 14150:
      case 14152:
        v14 = Rect.left;
LABEL_16:
        v13 = DeferWindowPos(a3, v16, 0LL, v14, a6 + Rect.top, 0, 0, 0x15u);
        goto LABEL_17;
      case 14153:
        top = Rect.top;
        left = Rect.left;
        cy = Rect.bottom - Rect.top;
        v18 = Rect.right + a5 - Rect.left;
        break;
      default:
        goto LABEL_18;
    }
    v13 = DeferWindowPos(a3, v16, 0LL, left, a6 + top, v18, cy, 0x14u);
LABEL_17:
    a3 = v13;
LABEL_18:
    v7 = v16;
  }
  return a3;
}
