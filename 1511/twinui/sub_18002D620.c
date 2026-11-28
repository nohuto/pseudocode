/*
 * XREFs of sub_18002D620 @ 0x18002D620
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180145EB0 @ 0x180145EB0 (sub_180145EB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_OWORD *__fastcall sub_18002D620(__int64 a1, _OWORD *a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 (__fastcall *v6)(__int64, _BYTE *); // rsi
  __int128 *v7; // rax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF

  v3 = xmmword_1807592F0;
  *a2 = xmmword_1807592E0;
  v4 = xmmword_180759300;
  a2[1] = v3;
  v5 = xmmword_180759310;
  a2[2] = v4;
  a2[3] = v5;
  v6 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 160LL);
  if ( (char *)v6 == (char *)sub_180145EB0 )
    v7 = (__int128 *)sub_180145EB0(a1, v10);
  else
    v7 = (__int128 *)v6(a1, v10);
  v8 = *v7;
  result = a2;
  *a2 = v8;
  return result;
}
