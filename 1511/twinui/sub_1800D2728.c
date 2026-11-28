/*
 * XREFs of sub_1800D2728 @ 0x1800D2728
 * Callers:
 *     sub_1800D0978 @ 0x1800D0978 (sub_1800D0978.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800D2084 @ 0x1800D2084 (sub_1800D2084.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1800D263C @ 0x1800D263C (sub_1800D263C.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1800D2728(__int64 a1)
{
  _QWORD *v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  volatile signed __int32 *v10; // [rsp+20h] [rbp-59h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+40h] [rbp-39h] BYREF
  __int64 v14[11]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v15)(); // [rsp+A0h] [rbp+27h]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = (_QWORD *)(a1 + 56);
  sub_1800CA7D0((__int64 *)(a1 + 56));
  v3 = SHELL32_915(&stru_1805F3C28, 1LL, &stru_1805F3C38, v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      18LL,
      "shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
      (unsigned int)v3);
    return v4;
  }
  v10 = (volatile signed __int32 *)a1;
  sub_180007414(&v10);
  v11 = (volatile signed __int32 *)a1;
  sub_180007414(&v11);
  v15 = 0LL;
  v13 = &off_1805F46B0;
  v14[0] = a1;
  sub_180007414(v14);
  v15 = &v13;
  v5 = sub_1800D2084(&v12, &stru_1805F3C48);
  sub_1800D3434(a1 + 80, v5);
  if ( v12 )
    sub_18027F8C8();
  _DeleteExceptionPtr((struct __ExceptionPtr *const)&v13);
  sub_1800D08B0(&v11);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v4 = -2147467259;
    v8 = 28LL;
    v9 = 2147500037LL;
LABEL_12:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp", v9);
    goto LABEL_7;
  }
  sub_1800D263C(a1);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v1 + 48LL))(*v1, a1, a1 + 72);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v8 = 34LL;
    goto LABEL_12;
  }
  v4 = 0;
LABEL_7:
  sub_1800D08B0(&v10);
  return v4;
}
