/*
 * XREFs of sub_18052D910 @ 0x18052D910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052D7E4 @ 0x18052D7E4 (sub_18052D7E4.c)
 */

LRESULT __fastcall sub_18052D910(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  LONG_PTR v11; // rdi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 129 )
  {
    v9 = (__int64 *)*lParam;
    SetWindowLongPtrW(hWnd, 0, *lParam);
    v10 = *v9;
    v9[7] = (__int64)hWnd;
    (*(void (__fastcall **)(__int64 *))(v10 + 8))(v9);
  }
  else if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *(_QWORD *)(WindowLongPtrW + 56) = 0LL;
    v11 = WindowLongPtrW;
    WindowLongPtrW = 0LL;
    if ( !v11 )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( WindowLongPtrW )
    return sub_18052D7E4(WindowLongPtrW, Msg, wParam, (LPARAM)lParam);
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
