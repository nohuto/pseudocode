/*
 * XREFs of sub_1803D33F0 @ 0x1803D33F0
 * Callers:
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3FB0 @ 0x1803D3FB0 (sub_1803D3FB0.c)
 *     sub_1803D3FD0 @ 0x1803D3FD0 (sub_1803D3FD0.c)
 *     sub_1803D4C20 @ 0x1803D4C20 (sub_1803D4C20.c)
 *     sub_1803D571C @ 0x1803D571C (sub_1803D571C.c)
 *     sub_1803D73DC @ 0x1803D73DC (sub_1803D73DC.c)
 *     sub_1803DE1B4 @ 0x1803DE1B4 (sub_1803DE1B4.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9 @ 0x1804DC90C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9.c)
 */

__int64 __fastcall sub_1803D33F0(PVOID Parameter, __int64 a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+40h] [rbp-39h] BYREF
  _BYTE v15[88]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v16)(); // [rsp+A0h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = 0LL;
  v5 = (__int64 *)sub_1803D3FB0(&v13, a3);
  v10 = *(_QWORD *)sub_1803D3FD0(&v12, a2);
  sub_180007414(&v10);
  v11 = *v5;
  sub_180007414(&v11);
  sub_1803DE1B4(&v14);
  v14 = off_180681D08;
  sub_1803D4C20(v15, &v10);
  v16 = &v14;
  sub_1803D571C(&v10);
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_180008184(&v13);
  v7 = sub_1803D73DC(Parameter);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 4780, (int)"internal\\sdk\\inc\\wil\\result.h", v7);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)&v14);
  return v8;
}
