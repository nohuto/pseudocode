/*
 * XREFs of sub_180399FE0 @ 0x180399FE0
 * Callers:
 *     sub_18039B9D0 @ 0x18039B9D0 (sub_18039B9D0.c)
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803BC900 @ 0x1803BC900 (sub_1803BC900.c)
 *     sub_180474720 @ 0x180474720 (sub_180474720.c)
 *     sub_1804A6190 @ 0x1804A6190 (sub_1804A6190.c)
 *     sub_1804D811C @ 0x1804D811C (sub_1804D811C.c)
 *     sub_1805A6A40 @ 0x1805A6A40 (sub_1805A6A40.c)
 *     sub_1805A96C0 @ 0x1805A96C0 (sub_1805A96C0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

_QWORD *sub_180399FE0()
{
  _QWORD *result; // rax

  result = sub_180056694(0x20uLL);
  if ( result )
    result[1] = 0LL;
  return result;
}
