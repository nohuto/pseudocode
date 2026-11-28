/*
 * XREFs of sub_180283320 @ 0x180283320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 */

LRESULT __fastcall sub_180283320(HWND hWnd, UINT Msg, HDC wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_180282FB8(WindowLongPtrW, Msg, wParam, (LPARAM)lParam);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 40) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
    return sub_180282FB8(WindowLongPtrW, Msg, wParam, (LPARAM)lParam);
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
