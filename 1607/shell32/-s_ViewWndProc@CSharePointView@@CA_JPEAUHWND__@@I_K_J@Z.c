/*
 * XREFs of ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045E640
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18045E2B8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18045E3F4 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 */

HBRUSH __fastcall CSharePointView::s_ViewWndProc(HWND hWnd, UINT Msg, HDC wParam, LONG_PTR *lParam)
{
  HWND *WindowLongPtrW; // rax
  HWND *v9; // rsi
  COLORREF SysColor; // eax
  int v12; // edx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  if ( Msg == 1 )
  {
    SetWindowLongPtrW(hWnd, -21, *lParam);
  }
  else if ( WindowLongPtrW )
  {
    switch ( Msg )
    {
      case 5u:
        SetWindowPos(WindowLongPtrW[229], 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        SetWindowPos(v9[230], 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        break;
      case 7u:
        SetFocus(WindowLongPtrW[229]);
        v12 = 1;
        if ( *((int *)v9 + 470) > 0 )
          v12 = *((_DWORD *)v9 + 470);
        CSharePointView::_SelectRow((CSharePointView *)v9, v12, 1);
        break;
      case 0x113u:
        CSharePointView::_ShowProgress(WindowLongPtrW, 1);
        break;
      case 0x138u:
        SysColor = GetSysColor(5);
        SetBkColor(wParam, SysColor);
        return GetSysColorBrush(5);
    }
  }
  return (HBRUSH)DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
