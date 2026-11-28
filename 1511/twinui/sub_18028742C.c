/*
 * XREFs of sub_18028742C @ 0x18028742C
 * Callers:
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 *     sub_180288DF0 @ 0x180288DF0 (sub_180288DF0.c)
 * Callees:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 */

__int64 __fastcall sub_18028742C(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18010D590(v5, a1);
  v5[0] = off_18066A908;
  sub_18010D4AC(a1, a2);
  sub_180287400(v5);
  return a1;
}
