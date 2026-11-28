/*
 * XREFs of ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800B4D90
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x1800489B0 (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall IsEscapedOctetW(const unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  unsigned __int16 v2; // dx
  __int64 v3; // r9
  int v4; // edx

  v1 = 0;
  if ( *a1 == 37 && IsSafe(a1[1], 2u) && IsSafe(*(_WORD *)(v3 + 4), v2) )
    return (unsigned int)(v4 - 1);
  return v1;
}
