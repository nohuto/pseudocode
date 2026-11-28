/*
 * XREFs of sub_180320BE4 @ 0x180320BE4
 * Callers:
 *     sub_1803219F0 @ 0x1803219F0 (sub_1803219F0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

_QWORD *sub_180320BE4()
{
  _QWORD *result; // rax

  result = sub_180056694(0x20uLL);
  if ( result )
  {
    result[1] = 0LL;
    result[1] = off_18075DF00;
  }
  return result;
}
