/*
 * XREFs of sub_180032E30 @ 0x180032E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030B78 @ 0x180030B78 (sub_180030B78.c)
 *     sub_180030C98 @ 0x180030C98 (sub_180030C98.c)
 *     sub_180032B40 @ 0x180032B40 (sub_180032B40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_180032E30(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rbx

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 0x64uLL);
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
    if ( v12 == sub_180032B40 )
      sub_180032B40((volatile signed __int32 *)v10);
    else
      v12((volatile signed __int32 *)v10);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
  if ( *(_QWORD *)(v10 + 40) )
  {
    sub_180030B78(v10);
    if ( *(_DWORD *)(v10 + 36) == 2 )
      sub_180030C98(v10);
  }
  v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
  if ( v13 == sub_180032B40 )
    sub_180032B40((volatile signed __int32 *)v10);
  else
    v13((volatile signed __int32 *)v10);
  return v8;
}
