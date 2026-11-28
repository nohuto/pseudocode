/*
 * XREFs of sub_18005C008 @ 0x18005C008
 * Callers:
 *     sub_18005B950 @ 0x18005B950 (sub_18005B950.c)
 * Callees:
 *     sub_18005BE88 @ 0x18005BE88 (sub_18005BE88.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005C008(__int64 a1)
{
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  sub_18005BE88();
  v3[0] = stru_1805ED6E0;
  v3[1] = 0LL;
  return sub_1800AF7EC(a1 + 16, v3, 1LL);
}
