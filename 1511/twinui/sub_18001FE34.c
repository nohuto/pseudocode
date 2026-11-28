/*
 * XREFs of sub_18001FE34 @ 0x18001FE34
 * Callers:
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 * Callees:
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 *     sub_18001A004 @ 0x18001A004 (sub_18001A004.c)
 *     sub_18001FE08 @ 0x18001FE08 (sub_18001FE08.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001FE34(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18001A004(v6, a1, a3);
  v6[0] = off_1805F20E0;
  sub_180019F48(a1, a2);
  sub_18001FE08(v6);
  return a1;
}
