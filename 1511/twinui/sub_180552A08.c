/*
 * XREFs of sub_180552A08 @ 0x180552A08
 * Callers:
 *     sub_180317F7C @ 0x180317F7C (sub_180317F7C.c)
 *     sub_1805B9FB0 @ 0x1805B9FB0 (sub_1805B9FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180552A08(int a1, int a2)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-28h]
  __int64 v4; // [rsp+8h] [rbp-20h]
  int v5; // [rsp+10h] [rbp-18h]

  v5 = 0;
  v4 = 3LL;
  v3[0] = 1;
  v3[1] = 2;
  return v3[a1] - v3[a2] < 0;
}
