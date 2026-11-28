/*
 * XREFs of sub_180349E90 @ 0x180349E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18034AB28 @ 0x18034AB28 (sub_18034AB28.c)
 */

__int64 __fastcall sub_180349E90(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+30h] [rbp-38h]
  __int16 v8; // [rsp+31h] [rbp-37h]
  char v9; // [rsp+33h] [rbp-35h]
  __int128 v10; // [rsp+34h] [rbp-34h]
  __int128 v11; // [rsp+44h] [rbp-24h]

  v6 = 0LL;
  v7 = 0;
  v10 = 0LL;
  v8 = 0;
  v3 = *a3;
  v9 = 0;
  v5 = 1;
  v11 = v3;
  return sub_18034AB28(a1, a2, &v5);
}
