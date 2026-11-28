/*
 * XREFs of sub_18011B760 @ 0x18011B760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011B9E0 @ 0x18011B9E0 (sub_18011B9E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_18011B760(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 (__fastcall *v10)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *); // rbp
  LRESULT v11; // rbp
  LRESULT v12; // rax
  void (__fastcall *v13)(LONG_PTR); // rdi
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  __int64 (__fastcall *v17)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *); // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, Msg, wParam, lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *))(v9 + 16);
    if ( (char *)v10 == (char *)sub_18011B9E0 )
    {
      v11 = 0LL;
      if ( Msg == 16 )
      {
LABEL_7:
        if ( Msg == 130 )
        {
          SetWindowLongPtrW(hWnd, 0, 0LL);
          *(_QWORD *)(v9 + 24) = 0LL;
        }
        v13 = *(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL);
        if ( (char *)v13 == (char *)sub_18011B920 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL);
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v13(v9);
        }
        return v11;
      }
      v12 = DefWindowProcW(*(HWND *)(v9 + 24), Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      v12 = v10(v9 + 16, hWnd, Msg, wParam, lParam);
    }
    v11 = v12;
    goto LABEL_7;
  }
  v15 = *lParam;
  if ( !*lParam )
    return 0LL;
  v16 = *lParam;
  *(_QWORD *)(v15 + 24) = hWnd;
  SetWindowLongPtrW(hWnd, 0, v16);
  v17 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *))(v15 + 16);
  if ( (char *)v17 == (char *)sub_18011B9E0 )
    return sub_18011B9E0(v15 + 16, hWnd, 129LL, wParam, lParam);
  else
    return v17(v15 + 16, hWnd, 129LL, wParam, lParam);
}
