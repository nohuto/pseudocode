/*
 * XREFs of sub_18028717C @ 0x18028717C
 * Callers:
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 *     sub_180288DF0 @ 0x180288DF0 (sub_180288DF0.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 *     sub_1802893F4 @ 0x1802893F4 (sub_1802893F4.c)
 */

_QWORD *__fastcall sub_18028717C(_QWORD *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v6; // rax

  v6 = sub_1802884AC();
  sub_18010D3A4((__int64)a1, *(_QWORD *)(v6 + 8), (__int64)"EnterpriseChromeEDPGlyphDrag");
  *a1 = off_18066A908;
  sub_1802893F4(a1, *a2, *a3);
  return a1;
}
