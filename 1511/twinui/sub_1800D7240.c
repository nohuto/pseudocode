/*
 * XREFs of sub_1800D7240 @ 0x1800D7240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7350 @ 0x1800D7350 (sub_1800D7350.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7240(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  LONG_PTR v10; // r15
  __int64 (__fastcall **v11)(LONG_PTR, HWND, _QWORD, __int64, LONG_PTR *); // rdx
  __int64 v12; // rax
  __int64 v13; // rsi
  LONG_PTR v15; // rdi
  LONG_PTR v16; // r8
  __int64 (__fastcall *v17)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *); // rbp

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      v16 = *a4;
      *(_QWORD *)(v15 + 96) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v16);
      v17 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *))(v15 + 88);
      if ( (char *)v17 == (char *)sub_1800D7350 )
        return sub_1800D7350(v15 + 88, hWnd, 129LL, a3, a4);
      else
        return v17(v15 + 88, hWnd, 129LL, a3, a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 84));
    v10 = WindowLongPtrW + 88;
    v11 = *(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, __int64, LONG_PTR *))(WindowLongPtrW + 88);
    if ( (char *)*v11 == (char *)sub_1800D7350 )
      v12 = sub_1800D7350(v10, hWnd, a2, a3, a4);
    else
      v12 = (*v11)(v10, hWnd, a2, a3, a4);
    v13 = v12;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 96) = 0LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 84), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)(v9 + 16) + 64LL))(v9 + 16, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    return v13;
  }
}
