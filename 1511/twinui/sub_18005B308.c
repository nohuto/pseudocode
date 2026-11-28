/*
 * XREFs of sub_18005B308 @ 0x18005B308
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 * Callees:
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005B308(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_180613078;
  sub_18010D4AC(a1, a2);
  sub_18005B08C((__int64)v5);
  return a1;
}
