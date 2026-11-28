/*
 * XREFs of sub_180022950 @ 0x180022950
 * Callers:
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 */

char *__fastcall sub_180022950(char *a1, char a2)
{
  sub_18008C238(a1 + 88);
  sub_1800CA7D0(a1 + 80);
  sub_1800CBDF4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
