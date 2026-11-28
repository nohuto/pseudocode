/*
 * XREFs of sub_1802D89C0 @ 0x1802D89C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 */

LRESULT __fastcall sub_1802D89C0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  _QWORD *WindowLongPtrW; // rbx
  IUnknown **v10; // rax
  bool v11; // bl
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-8h] BYREF
  char v19; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0LL;
  WindowLongPtrW = (_QWORD *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 275 )
  {
    if ( wParam == 2 )
    {
      v15 = WindowLongPtrW[21];
      v19 = 1;
      if ( !v15 || ((*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 200LL))(v15, &v19), v19) )
        KillTimer(hWnd, 2uLL);
    }
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg == 1025 )
  {
    v14 = WindowLongPtrW[25];
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  }
  else if ( Msg == 1026 )
  {
    v13 = WindowLongPtrW[23];
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 208LL))(v13);
  }
  else if ( Msg == 1027 )
  {
    v12 = WindowLongPtrW[23];
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 224LL))(v12);
  }
  else
  {
    if ( Msg != 1028 )
    {
      if ( Msg == 1029 )
      {
        ppvOut = 0LL;
        sub_1802D9A50(WindowLongPtrW + 34, &punk);
        sub_180008184((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(punk, &stru_1806A7028, &stru_1806B72B0, &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        sub_1800B27BC((volatile signed __int32 **)&punk);
        sub_180008184((__int64 *)&ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v10 = (IUnknown **)sub_1802D9A50(WindowLongPtrW + 34, &punk);
    v11 = IUnknown_QueryService(*v10, &stru_1806A66F8, &stru_1806B72C0, &ppvOut) >= 0;
    sub_1800B27BC((volatile signed __int32 **)&punk);
    if ( v11 )
    {
      LODWORD(punk) = (__int16)lParam;
      HIDWORD(punk) = SWORD1(lParam);
      (*(void (__fastcall **)(void *, IUnknown *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, punk);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return v8;
}
