/*
 * XREFs of sub_1802D5D4C @ 0x1802D5D4C
 * Callers:
 *     sub_180314330 @ 0x180314330 (sub_180314330.c)
 *     sub_180339C30 @ 0x180339C30 (sub_180339C30.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

_QWORD *sub_1802D5D4C()
{
  _QWORD *result; // rax

  result = sub_180056694(0x38uLL);
  if ( result )
  {
    result[1] = 0LL;
    result[1] = off_18075DF30;
    *((_DWORD *)result + 13) = -1;
    *((_BYTE *)result + 48) = 0;
  }
  return result;
}
