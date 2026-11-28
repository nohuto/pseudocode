/*
 * XREFs of sub_18012E398 @ 0x18012E398
 * Callers:
 *     sub_18008A930 @ 0x18008A930 (sub_18008A930.c)
 * Callees:
 *     sub_18011FCDC @ 0x18011FCDC (sub_18011FCDC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18012E398(__int64 a1, _QWORD *a2)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v3[0] = *(_DWORD *)a1;
  v3[1] = *(_DWORD *)(a1 + 8);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  return sub_18011FCDC((_QWORD *)(a1 + 48), (__int64)v3, a2);
}
