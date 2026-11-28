/*
 * XREFs of sub_1802C949C @ 0x1802C949C
 * Callers:
 *     sub_1802CA290 @ 0x1802CA290 (sub_1802CA290.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

_QWORD *sub_1802C949C()
{
  _QWORD *result; // rax

  result = sub_180056694(0x68uLL);
  if ( result )
  {
    result[1] = 0LL;
    result[5] = 0LL;
  }
  return result;
}
