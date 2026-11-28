/*
 * XREFs of sub_1804EB520 @ 0x1804EB520
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804EB4C8 @ 0x1804EB4C8 (sub_1804EB4C8.c)
 */

__int64 __fastcall sub_1804EB520(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_180614A28;
  sub_18010D4AC(a1, a2);
  sub_1804EB4C8(v5);
  return a1;
}
