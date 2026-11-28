/*
 * XREFs of sub_1804D77D4 @ 0x1804D77D4
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D79A0 @ 0x1804D79A0 (sub_1804D79A0.c)
 * Callees:
 *     sub_1802B4710 @ 0x1802B4710 (sub_1802B4710.c)
 *     sub_1804BAB84 @ 0x1804BAB84 (sub_1804BAB84.c)
 */

char *__fastcall sub_1804D77D4(__int64 a1)
{
  char *v2; // rax

  v2 = sub_1804BAB84(a1);
  sub_1802B4710(byte_1807625B0, 128LL, "%s [ \"%S\" ]", v2, *(const wchar_t **)(a1 + 32));
  return byte_1807625B0;
}
