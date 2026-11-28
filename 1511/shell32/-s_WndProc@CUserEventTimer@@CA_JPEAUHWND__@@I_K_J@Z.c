/*
 * XREFs of ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x1803B74C0 (-_OnTimer@CUserEventTimer@@AEAAXXZ.c)
 */

LRESULT __fastcall CUserEventTimer::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, CUserEventTimer **lParam)
{
  CUserEventTimer *WindowLongPtrW; // rbx
  __int64 v9; // rdi
  HWND v10; // rcx

  WindowLongPtrW = (CUserEventTimer *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *((_QWORD *)WindowLongPtrW + 4) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  v9 = 0LL;
  if ( !WindowLongPtrW )
  {
    v10 = hWnd;
    return DefWindowProcW(v10, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 275 )
  {
    v10 = (HWND)*((_QWORD *)WindowLongPtrW + 4);
    return DefWindowProcW(v10, Msg, wParam, (LPARAM)lParam);
  }
  CUserEventTimer::_OnTimer(WindowLongPtrW);
  return v9;
}
