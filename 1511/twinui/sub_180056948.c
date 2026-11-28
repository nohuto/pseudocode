/*
 * XREFs of sub_180056948 @ 0x180056948
 * Callers:
 *     sub_1800539A0 @ 0x1800539A0 (sub_1800539A0.c)
 *     sub_1801F41A0 @ 0x1801F41A0 (sub_1801F41A0.c)
 * Callees:
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall sub_180056948(char *a1, char a2)
{
  sub_1800CA7D0(a1 + 40);
  sub_180058010(a1 + 16);
  sub_1800D9E60(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
