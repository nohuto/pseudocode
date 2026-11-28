/*
 * XREFs of sub_18010E84C @ 0x18010E84C
 * Callers:
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     sub_18010E7F0 @ 0x18010E7F0 (sub_18010E7F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010E84C(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_18060B440;
  sub_18010D4AC(a1, a2);
  sub_18010E7F0(v5);
  return a1;
}
