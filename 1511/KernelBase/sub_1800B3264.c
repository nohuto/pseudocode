/*
 * XREFs of sub_1800B3264 @ 0x1800B3264
 * Callers:
 *     PathCommonPrefixA @ 0x1800B33F0 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 */

LPSTR __fastcall sub_1800B3264(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
