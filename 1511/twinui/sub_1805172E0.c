/*
 * XREFs of sub_1805172E0 @ 0x1805172E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805172E0(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v12; // rbp
  __int64 v13; // rbx
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 40) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v8 + 32))(
               v8 + 32,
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
    sub_180007414(v14);
    v13 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(v12 + 32))(
            v12 + 32,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v12 + 40) = 0LL;
    }
    sub_180008184(v14);
    return v13;
  }
}
