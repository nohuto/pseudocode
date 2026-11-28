/*
 * XREFs of sub_18011E320 @ 0x18011E320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000EE30 @ 0x18000EE30 (sub_18000EE30.c)
 *     sub_180034BDC @ 0x180034BDC (sub_180034BDC.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011E540 @ 0x18011E540 (sub_18011E540.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
LRESULT __fastcall sub_18011E320(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  __int64 (__fastcall *v10)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *); // r15
  LRESULT v11; // rax
  LRESULT v12; // rbp
  __int64 *v14; // rax
  __int64 (__fastcall *v15)(__int64); // rsi
  LONG_PTR v16; // rbx
  __int64 (__fastcall *v17)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *); // rdi
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  LONG_PTR v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+48h] [rbp-40h]
  __int64 *v22; // [rsp+50h] [rbp-38h]

  v21 = -2LL;
  if ( Msg != 129 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, Msg, wParam, lParam);
    v20 = WindowLongPtrW;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 12));
    v10 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *))(WindowLongPtrW + 16);
    if ( (char *)v10 == (char *)sub_18011E540 )
    {
      if ( Msg == 810 )
      {
        if ( (_DWORD)lParam == 4 )
        {
          v18 = 0LL;
          v22 = &v19;
          v14 = sub_180034DFC(&v19, (_QWORD *)(WindowLongPtrW + 32));
          if ( (int)sub_180034BDC(v14, (__int64)&v18) >= 0 )
          {
            v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL);
            if ( v15 == sub_18000EE30 )
              sub_18000EE30(v18);
            else
              v15(v18);
          }
          sub_180008184(&v18);
        }
        v12 = 0LL;
        goto LABEL_8;
      }
      v11 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      v11 = v10(WindowLongPtrW + 16, hWnd, Msg, wParam, lParam);
    }
    v12 = v11;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 24) = 0LL;
    }
LABEL_8:
    v20 = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    return v12;
  }
  v16 = *lParam;
  if ( !*lParam )
    return 0LL;
  *(_QWORD *)(v16 + 24) = hWnd;
  SetWindowLongPtrW(hWnd, 0, v16);
  v17 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *))(v16 + 16);
  if ( (char *)v17 == (char *)sub_18011E540 )
    return sub_18011E540(v16 + 16, hWnd, 129LL, wParam, lParam);
  else
    return v17(v16 + 16, hWnd, 129LL, wParam, lParam);
}
