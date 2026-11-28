/*
 * XREFs of ?TokenName@json@bond@@YAPEBDW4TokenType@12@@Z @ 0x1803CC0A0
 * Callers:
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1803C7904 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 * Callees:
 *     <none>
 */

const char *__fastcall bond::json::TokenName(int a1)
{
  const char *v1; // rdx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v1 = "<Unknown token type>";
  if ( !a1 )
    return "None";
  v2 = a1 - 1;
  if ( !v2 )
    return "ObjectStart";
  v3 = v2 - 1;
  if ( !v3 )
    return "ObjectEnd";
  v4 = v3 - 1;
  if ( !v4 )
    return "ArrayStart";
  v5 = v4 - 1;
  if ( !v5 )
    return "ArrayEnd";
  v6 = v5 - 1;
  if ( !v6 )
    return "String";
  v7 = v6 - 1;
  if ( !v7 )
    return "Colon";
  v8 = v7 - 1;
  if ( !v8 )
    return "Comma";
  if ( v8 == 1 )
    return "EndOfData";
  return v1;
}
