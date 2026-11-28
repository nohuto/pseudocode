/*
 * XREFs of ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180087790
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::s_WndProc(HWND hwnd, unsigned int msg, unsigned __int64 wParam, CEdgeUiInput **lParam)
{
  CEdgeUiInput *WindowLongPtrW; // rbx

  WindowLongPtrW = (CEdgeUiInput *)GetWindowLongPtrW(hwnd, 0);
  if ( WindowLongPtrW )
    return CEdgeUiInput::_WndProc(WindowLongPtrW, msg, wParam, (__int64)lParam, 0);
  if ( msg == 1 )
  {
    WindowLongPtrW = *lParam;
    WindowLongPtrW->_hwnd = hwnd;
    SetWindowLongPtrW(hwnd, 0, (LONG_PTR)WindowLongPtrW);
    return CEdgeUiInput::_WndProc(WindowLongPtrW, msg, wParam, (__int64)lParam, 0);
  }
  return DefWindowProcW(hwnd, msg, wParam, (LPARAM)lParam);
}
