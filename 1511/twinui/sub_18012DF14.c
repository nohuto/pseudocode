/*
 * XREFs of sub_18012DF14 @ 0x18012DF14
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_1800ABA2C @ 0x1800ABA2C (sub_1800ABA2C.c)
 * Callees:
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 */

_QWORD *__fastcall sub_18012DF14(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800AF43C();
  sub_18010D3A4((__int64)a1, v2[1], (__int64)"LauncherInvokeActivity");
  *a1 = off_180613078;
  return a1;
}
