/*
 * XREFs of sub_180054D70 @ 0x180054D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054E30 @ 0x180054E30 (sub_180054E30.c)
 *     sub_1800550F0 @ 0x1800550F0 (sub_1800550F0.c)
 */

LRESULT __fastcall sub_180054D70(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v10; // rsi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 36));
  v10 = sub_1800550F0(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  if ( Msg == 2 )
  {
    sub_180054E30(v9 + 16);
    SetWindowLongPtrW(hWnd, 0, 0LL);
  }
  sub_180054E30(v9 + 16);
  return v10;
}
