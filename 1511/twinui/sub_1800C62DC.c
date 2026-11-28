/*
 * XREFs of sub_1800C62DC @ 0x1800C62DC
 * Callers:
 *     sub_18012D2A8 @ 0x18012D2A8 (sub_18012D2A8.c)
 *     sub_18012D3A0 @ 0x18012D3A0 (sub_18012D3A0.c)
 *     sub_18012D504 @ 0x18012D504 (sub_18012D504.c)
 *     sub_18012D698 @ 0x18012D698 (sub_18012D698.c)
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 *     sub_180148474 @ 0x180148474 (sub_180148474.c)
 *     sub_18022AC20 @ 0x18022AC20 (sub_18022AC20.c)
 *     sub_18022AD18 @ 0x18022AD18 (sub_18022AD18.c)
 *     sub_18022AE28 @ 0x18022AE28 (sub_18022AE28.c)
 *     sub_18022D918 @ 0x18022D918 (sub_18022D918.c)
 *     sub_18022DA04 @ 0x18022DA04 (sub_18022DA04.c)
 *     sub_18022DB10 @ 0x18022DB10 (sub_18022DB10.c)
 *     sub_18022DC64 @ 0x18022DC64 (sub_18022DC64.c)
 *     sub_18022DE20 @ 0x18022DE20 (sub_18022DE20.c)
 *     sub_18022DF0C @ 0x18022DF0C (sub_18022DF0C.c)
 *     sub_18022DFF8 @ 0x18022DFF8 (sub_18022DFF8.c)
 * Callees:
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C62DC(__int64 a1, char Args)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbx
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-38h] BYREF

  v2 = (_QWORD *)(a1 + 2048);
  v4 = (_QWORD *)(a1 + 2056);
  *(_QWORD *)(a1 + 2048) = a1;
  *(_QWORD *)(a1 + 2056) = 1024LL;
  GetLocalTime(&SystemTime);
  sub_1800C6500(a1, *v4, (int)v2, (int)v4, 0, (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ", SystemTime.wMonth);
  sub_1800C6500(*v2, *v4, (int)v2, (int)v4, 0, (wchar_t *)L"%S: ", Args);
  return a1;
}
