/*
 * XREFs of ?FileIconIndexFromAttributes@@YAHG_N@Z @ 0x18042DFB4
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconIndexFromAttributes(__int16 a1, char a2)
{
  if ( (a1 & 0x4000) != 0 )
    return (unsigned int)(a2 != 0) + 7;
  if ( (a1 & 0x800) != 0 )
    return (unsigned int)(a2 != 0) + 9;
  return a2 != 0 ? 6 : 1;
}
