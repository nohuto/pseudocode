/*
 * XREFs of sub_180117280 @ 0x180117280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054430 @ 0x180054430 (sub_180054430.c)
 *     sub_180117350 @ 0x180117350 (sub_180117350.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_180117280(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LRESULT (__fastcall ***WindowLongPtrW)(__int64, HWND, UINT, WPARAM, LPARAM); // rax
  LRESULT (__fastcall ***v9)(__int64, HWND, UINT, WPARAM, LPARAM); // rbx
  LRESULT (__fastcall *v10)(__int64, HWND, UINT, WPARAM, LPARAM); // rbp
  LRESULT v11; // rax
  LRESULT v12; // rbp

  WindowLongPtrW = (LRESULT (__fastcall ***)(__int64, HWND, UINT, WPARAM, LPARAM))GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v10 = **WindowLongPtrW;
  if ( (char *)v10 == (char *)sub_180117350 )
  {
    v11 = sub_180117350(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  }
  else if ( v10 == sub_180054430 )
  {
    v11 = sub_180054430((__int64)WindowLongPtrW, hWnd, Msg, wParam, lParam);
  }
  else
  {
    v11 = v10((__int64)WindowLongPtrW, hWnd, Msg, wParam, lParam);
  }
  v12 = v11;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    v9[1] = 0LL;
  }
  return v12;
}
