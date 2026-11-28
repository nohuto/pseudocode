/*
 * XREFs of sub_1800B64A0 @ 0x1800B64A0
 * Callers:
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

char *__fastcall sub_1800B64A0(char *a1, char a2)
{
  sub_1800D9E60(a1 + 80);
  sub_1800D9E60(a1 + 72);
  sub_1800CBDF4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
