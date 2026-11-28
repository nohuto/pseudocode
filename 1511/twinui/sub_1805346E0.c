/*
 * XREFs of sub_1805346E0 @ 0x1805346E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 */

LONG_PTR __fastcall sub_1805346E0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rsi
  LONG_PTR v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 129 )
  {
    v9 = *lParam;
    SetWindowLongPtrW(hWnd, 0, *lParam);
    *(_QWORD *)(v9 + 144) = hWnd;
  }
  else if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
  }
  if ( WindowLongPtrW )
    return sub_18053403C(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
