/*
 * XREFs of sub_1804A18F0 @ 0x1804A18F0
 * Callers:
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A5A70 @ 0x1804A5A70 (sub_1804A5A70.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

_QWORD *sub_1804A18F0()
{
  _QWORD *result; // rax

  result = sub_180056694(0x10uLL);
  if ( result )
  {
    result[1] = 0LL;
    *result = off_180612C68;
  }
  return result;
}
