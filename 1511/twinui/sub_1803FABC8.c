/*
 * XREFs of sub_1803FABC8 @ 0x1803FABC8
 * Callers:
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803FAB70 @ 0x1803FAB70 (sub_1803FAB70.c)
 */

__int64 __fastcall sub_1803FABC8(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_180683428;
  sub_18010D4AC(a1, a2);
  sub_1803FAB70(v5);
  return a1;
}
