/*
 * XREFs of sub_180340168 @ 0x180340168
 * Callers:
 *     sub_180340130 @ 0x180340130 (sub_180340130.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033FD78 @ 0x18033FD78 (sub_18033FD78.c)
 *     sub_1803406A8 @ 0x1803406A8 (sub_1803406A8.c)
 *     sub_180340934 @ 0x180340934 (sub_180340934.c)
 */

__int64 __fastcall sub_180340168(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v2 + 216LL))(
    v2,
    *(_QWORD *)(a2 + 240),
    0LL,
    0LL,
    &v7);
  if ( (int)v7 > *(_DWORD *)(a1 + 72) )
  {
    v6 = *(_QWORD *)(a2 + 240);
    sub_18033FD78((__int64 *)(a1 + 32), (__int64)&v6);
  }
  sub_180340934(a1);
  return sub_1803406A8(a1);
}
