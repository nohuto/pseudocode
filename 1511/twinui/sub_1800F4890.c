/*
 * XREFs of sub_1800F4890 @ 0x1800F4890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 */

LRESULT __fastcall sub_1800F4890(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_1800F4BD0(WindowLongPtrW, Msg, wParam, lParam, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 136) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
    return sub_1800F4BD0(WindowLongPtrW, Msg, wParam, lParam, 0);
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
