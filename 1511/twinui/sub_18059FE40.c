/*
 * XREFs of sub_18059FE40 @ 0x18059FE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059F9DC @ 0x18059F9DC (sub_18059F9DC.c)
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059FE40(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v11; // rbp
  __int64 v12; // rbx
  __int64 v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v13[1] = -2LL;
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
    v13[0] = WindowLongPtrW;
    sub_18059F9DC((__int64)v13);
    v12 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(v11 + 16))(
            v11 + 16,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    sub_18059FA18(v13);
    return v12;
  }
}
