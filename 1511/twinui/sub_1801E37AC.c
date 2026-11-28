/*
 * XREFs of sub_1801E37AC @ 0x1801E37AC
 * Callers:
 *     sub_1801765B5 @ 0x1801765B5 (sub_1801765B5.c)
 *     sub_180176629 @ 0x180176629 (sub_180176629.c)
 * Callees:
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 */

volatile signed __int64 *__fastcall sub_1801E37AC(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18010A330(result);
  }
  return result;
}
