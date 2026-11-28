/*
 * XREFs of sub_180524460 @ 0x180524460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052406C @ 0x18052406C (sub_18052406C.c)
 */

__int64 __fastcall sub_180524460(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v12; // rbp
  __int64 v13; // rbx
  volatile signed __int32 *v14; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 32) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v8 + 24))(
               v8 + 24,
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
    v14 = (volatile signed __int32 *)WindowLongPtrW;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 20));
    v13 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(WindowLongPtrW + 24))(
            WindowLongPtrW + 24,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v12 + 32) = 0LL;
    }
    sub_18052406C(&v14);
    return v13;
  }
}
