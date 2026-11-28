/*
 * XREFs of ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180006598
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x180035244 (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall IsEscapedOctetW(const unsigned __int16 *a1)
{
  unsigned int v1; // r9d
  unsigned __int16 v2; // dx
  __int64 v3; // r10
  int v4; // edx

  v1 = 0;
  if ( *a1 == 37 && (unsigned int)IsSafe(a1[1], 2u) && (unsigned int)IsSafe(*(_WORD *)(v3 + 4), v2) )
    return (unsigned int)(v4 - 1);
  return v1;
}
