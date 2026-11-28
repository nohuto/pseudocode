/*
 * XREFs of sub_180145BB8 @ 0x180145BB8
 * Callers:
 *     sub_1800ABA2C @ 0x1800ABA2C (sub_1800ABA2C.c)
 * Callees:
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 */

_QWORD *__fastcall sub_180145BB8(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800AF43C();
  sub_18010D3A4((__int64)a1, v2[1], (__int64)"CortanaLauncherInvokeActivity");
  *a1 = off_1805EF488;
  return a1;
}
