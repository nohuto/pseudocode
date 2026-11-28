/*
 * XREFs of sub_18050CCF8 @ 0x18050CCF8
 * Callers:
 *     sub_18050FA60 @ 0x18050FA60 (sub_18050FA60.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18050CCCC @ 0x18050CCCC (sub_18050CCCC.c)
 */

__int64 __fastcall sub_18050CCF8(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_18069D188;
  sub_18010D4AC(a1, a2);
  sub_18050CCCC(v5);
  return a1;
}
