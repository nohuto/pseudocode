/*
 * XREFs of sub_180286C50 @ 0x180286C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180286C50(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v11; // rsi
  __int64 v12; // rbx

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v8 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v8);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v8 + 16))(
               v8 + 16,
               hWnd,
               129LL,
               a3,
               a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v11 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 12));
    v12 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(WindowLongPtrW + 16))(
            WindowLongPtrW + 16,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    sub_1802867E0((volatile signed __int32 *)v11);
    return v12;
  }
}
