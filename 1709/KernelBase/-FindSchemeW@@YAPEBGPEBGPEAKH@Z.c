/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004ACD0
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180007CC4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800499DC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180060DD8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x18007CB00 (UrlGetLocationW.c)
 *     UrlFixupW @ 0x1800B5C70 (UrlFixupW.c)
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18004ACA8 (-IsValidSchemeCharW@@YAHG@Z.c)
 */

const unsigned __int16 *__fastcall FindSchemeW(const unsigned __int16 *a1, unsigned int *a2, int a3)
{
  __int16 v3; // ax
  unsigned int v4; // r9d
  const unsigned __int16 *v6; // r11
  int v7; // r9d
  __int64 v8; // r10

  v3 = *a1;
  *a2 = 0;
  v4 = 0;
  v6 = a1;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    if ( v3 == 58 || a3 && v3 == 59 )
      break;
    if ( !IsValidSchemeCharW(v3) )
      return 0LL;
    v4 = v7 + 1;
    v3 = *(_WORD *)(v8 + 2);
  }
  if ( v4 <= 1 )
    return 0LL;
  *a2 = v4;
  return v6;
}
