/*
 * XREFs of sub_180297BC4 @ 0x180297BC4
 * Callers:
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 */

__int64 __fastcall sub_180297BC4(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_180617FA0;
  sub_18010D4AC(a1, a2);
  sub_180297B98(v5);
  return a1;
}
