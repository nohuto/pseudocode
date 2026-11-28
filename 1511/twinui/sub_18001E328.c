/*
 * XREFs of sub_18001E328 @ 0x18001E328
 * Callers:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001E328(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_1805F18F0;
  sub_18010D4AC(a1, a2);
  sub_18001E2CC(v5);
  return a1;
}
