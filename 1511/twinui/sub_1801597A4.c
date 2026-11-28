/*
 * XREFs of sub_1801597A4 @ 0x1801597A4
 * Callers:
 *     sub_1803F5C94 @ 0x1803F5C94 (sub_1803F5C94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801597A4(_QWORD **a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rsi
  int v7; // eax
  int v8; // edx
  _DWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 200LL))(*(_QWORD *)(a3 + 8), **a1) )
  {
    v11 = (volatile signed __int32 *)a1[1][3];
    sub_180007414(&v11);
    sub_180088B08((__int64 *)v12, (__int64 *)&v11, (__int64 *)&xmmword_1805EE448, 0LL);
    sub_180127748(&v11);
    v6 = a1[1];
    v13[0] = 0LL;
    v13[1] = 0LL;
    v10[0] = 0;
    v10[1] = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*v6 + 144LL))(v6, *(_QWORD *)a3, v13);
    if ( v7 >= 0 )
    {
      v7 = dwmapi_162(*a2, 0LL, v10);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD *, _DWORD, _QWORD))(**(_QWORD **)(a3 + 8)
                                                                                           + 112LL))(
               *(_QWORD *)(a3 + 8),
               **a1,
               v10,
               v13,
               *((_DWORD *)a1[1] + 35),
               0LL);
        if ( v7 >= 0 )
        {
LABEL_9:
          sub_180088A04(v12);
          return 0LL;
        }
        v8 = 254;
      }
      else
      {
        v8 = 252;
      }
    }
    else
    {
      v8 = 251;
    }
    sub_180145174(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v7);
    goto LABEL_9;
  }
  return 1LL;
}
