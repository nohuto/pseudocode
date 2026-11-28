/*
 * XREFs of sub_180511910 @ 0x180511910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180511638 @ 0x180511638 (sub_180511638.c)
 *     sub_180511860 @ 0x180511860 (sub_180511860.c)
 */

LRESULT __fastcall sub_180511910(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rdi

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 0x64uLL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
  if ( *(_QWORD *)(v10 + 32) )
  {
    sub_180511638(v10);
    if ( *(_DWORD *)(v10 + 28) == 2 )
      sub_180511860(v10);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
