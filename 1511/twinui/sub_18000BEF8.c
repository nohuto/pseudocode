/*
 * XREFs of sub_18000BEF8 @ 0x18000BEF8
 * Callers:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 * Callees:
 *     sub_18000E014 @ 0x18000E014 (sub_18000E014.c)
 */

char __fastcall sub_18000BEF8(__int64 a1, char a2)
{
  char result; // al
  __int64 v4; // rcx

  result = a2;
  if ( result != *(_BYTE *)(a1 + 381) )
  {
    *(_BYTE *)(a1 + 381) = result;
    if ( result )
      v4 = a1 + 160;
    else
      v4 = a1 + 184;
    return sub_18000E014(v4, a1, 0LL);
  }
  return result;
}
