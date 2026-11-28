/*
 * XREFs of sub_1805143F0 @ 0x1805143F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180513EB8 @ 0x180513EB8 (sub_180513EB8.c)
 */

__int64 __fastcall sub_1805143F0(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v12; // rbp
  __int64 v13; // rbx
  LONG_PTR v14[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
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
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    v14[0] = WindowLongPtrW;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 12));
    v13 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(WindowLongPtrW + 16))(
            WindowLongPtrW + 16,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    sub_180513EB8(v14);
    return v13;
  }
}
