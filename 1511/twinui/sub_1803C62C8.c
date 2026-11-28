/*
 * XREFs of sub_1803C62C8 @ 0x1803C62C8
 * Callers:
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_1803C6290 @ 0x1803C6290 (sub_1803C6290.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5790 @ 0x1803C5790 (sub_1803C5790.c)
 *     sub_1803C5CB0 @ 0x1803C5CB0 (sub_1803C5CB0.c)
 */

__int64 __fastcall sub_1803C62C8(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  int *v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  _QWORD v12[40]; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+178h] [rbp+70h] BYREF
  __int64 v14; // [rsp+180h] [rbp+78h]
  char v15; // [rsp+188h] [rbp+80h]
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h]

  v2 = (_DWORD *)*((_QWORD *)sub_1800AF43C() + 1);
  if ( *v2 > 5u && sub_18010E4F4((__int64)v2, 0x200000000000LL) )
    sub_1800AEDB0(v4, byte_18064AE0F, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v13);
  v14 = a1;
  v5 = (int *)(a1 + 56);
  v13 = *(_DWORD *)(a1 + 56);
  if ( v13 == 15 )
  {
    sub_18005B2D0(a1 + 256, v12, v3);
    sub_1803C5CB0((__int64)v12);
    sub_18000AF20(a1, 0, (__int64)v12);
    v9 = *(_QWORD *)(a1 + 72);
    *v5 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, 7LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1373, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v10);
      sub_18005B08C((__int64)v12);
      goto LABEL_12;
    }
    sub_18005B08C((__int64)v12);
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  if ( v13 != 16 )
    goto LABEL_11;
  v6 = *(_QWORD *)(a1 + 72);
  *v5 = 17;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, 7LL);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_11;
  sub_1800E45D0((int)retaddr, 1380, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v7);
LABEL_12:
  v15 = 0;
  sub_1803C5790(&v13, v5);
  return v8;
}
