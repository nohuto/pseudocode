/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180032974
 * Callers:
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x180033540 (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180049160 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x180076670 (UrlGetLocationW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x1800329EC (-IsValidSchemeCharW@@YAHG@Z.c)
 */

unsigned __int16 *__fastcall FindSchemeW(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  unsigned __int16 v3; // ax
  unsigned int v4; // r9d
  unsigned __int16 *v7; // r11
  int v8; // r9d
  __int64 v9; // r10

  v3 = *a1;
  *a2 = 0;
  v4 = 0;
  v7 = a1;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    if ( v3 == 58 || a3 && v3 == 59 )
      break;
    if ( !(unsigned int)IsValidSchemeCharW(v3) )
      return 0LL;
    v4 = v8 + 1;
    v3 = *(_WORD *)(v9 + 2);
  }
  if ( v4 <= 1 )
    return 0LL;
  *a2 = v4;
  return v7;
}
