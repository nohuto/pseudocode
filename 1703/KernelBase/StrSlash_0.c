/*
 * XREFs of StrSlash_0 @ 0x1800C4AC8
 * Callers:
 *     PathCommonPrefixA @ 0x1800C4C50 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 */

LPSTR __fastcall StrSlash_0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
