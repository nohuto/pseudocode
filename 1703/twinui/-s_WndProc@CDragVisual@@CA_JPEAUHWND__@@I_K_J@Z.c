/*
 * XREFs of ?s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180495450
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LONG_PTR __fastcall CDragVisual::s_WndProc(HWND hwnd, UINT message, void *wParam, LONG_PTR *lParam)
{
  CDragVisual *WindowLongPtrW; // rsi
  LONG_PTR v9; // rbx

  WindowLongPtrW = (CDragVisual *)GetWindowLongPtrW(hwnd, 0);
  if ( message == 129 )
  {
    v9 = *lParam;
    SetWindowLongPtrW(hwnd, 0, *lParam);
    *(_QWORD *)(v9 + 144) = hwnd;
  }
  else if ( message == 130 )
  {
    SetWindowLongPtrW(hwnd, 0, 0LL);
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, message, (WPARAM)wParam, (LPARAM)lParam);
    WindowLongPtrW->_hwnd = 0LL;
  }
  if ( WindowLongPtrW )
    return CDragVisual::_WndProc(WindowLongPtrW, hwnd, message, wParam, (LPARAM)lParam);
  return DefWindowProcW(hwnd, message, (WPARAM)wParam, (LPARAM)lParam);
}
