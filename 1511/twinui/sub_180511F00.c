/*
 * XREFs of sub_180511F00 @ 0x180511F00
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180511ED4 @ 0x180511ED4 (sub_180511ED4.c)
 */

__int64 __fastcall sub_180511F00(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_18069D358;
  sub_18010D4AC(a1, a2);
  sub_180511ED4(v5);
  return a1;
}
