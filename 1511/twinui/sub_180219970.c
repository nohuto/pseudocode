/*
 * XREFs of sub_180219970 @ 0x180219970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_180219970(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( WindowLongPtrW )
    return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, WPARAM, LPARAM))(*(_QWORD *)WindowLongPtrW + 64LL))(
             WindowLongPtrW,
             Msg,
             wParam,
             lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
