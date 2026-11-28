/*
 * XREFs of sub_180060F50 @ 0x180060F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180061520 @ 0x180061520 (sub_180061520.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180060F50(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 (__fastcall *v10)(LONG_PTR, HWND, _QWORD, __int64, LONG_PTR *); // r12
  __int64 v11; // rax
  __int64 v12; // r14
  void (__fastcall *v13)(LONG_PTR); // rdi
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  __int64 (__fastcall *v17)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *); // rdi
  void (__fastcall *v18)(LONG_PTR, __int64); // rdi

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      v16 = *a4;
      *(_QWORD *)(v15 + 40) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v16);
      v17 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *))(v15 + 32);
      if ( (char *)v17 == (char *)sub_180061560 )
        return sub_180061560(v15 + 32, hWnd, 129LL, a3, a4);
      else
        return v17(v15 + 32, hWnd, 129LL, a3, a4);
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
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, __int64, LONG_PTR *))(v9 + 32);
    if ( (char *)v10 == (char *)sub_180061560 )
      v11 = sub_180061560(v9 + 32, hWnd, a2, a3, a4);
    else
      v11 = v10(v9 + 32, hWnd, a2, a3, a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 40) = 0LL;
    }
    v13 = *(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v13 == (char *)sub_180063C20 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 28), 0xFFFFFFFF) == 1 )
      {
        v18 = *(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v9 + 216LL);
        if ( (char *)v18 == (char *)sub_180061520 )
          sub_180061520(v9, 1LL);
        else
          v18(v9, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v13(v9);
    }
    return v12;
  }
}
