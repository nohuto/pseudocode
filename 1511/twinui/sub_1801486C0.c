/*
 * XREFs of sub_1801486C0 @ 0x1801486C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801302F0 @ 0x1801302F0 (sub_1801302F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801486C0(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbp
  __int64 v10; // rbx
  LONG_PTR v12; // rdi
  LONG_PTR v13; // r8
  volatile signed __int32 *v14; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v12 = *a4;
    if ( *a4 )
    {
      v13 = *a4;
      *(_QWORD *)(v12 + 40) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v13);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v12 + 32))(
               v12 + 32,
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
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    v14 = (volatile signed __int32 *)WindowLongPtrW;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 28));
    v10 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(WindowLongPtrW + 32))(
            WindowLongPtrW + 32,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 40) = 0LL;
    }
    sub_1801302F0(&v14);
    return v10;
  }
}
