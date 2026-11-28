/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18003545C
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032E54 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800331BC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     UrlIsW @ 0x1800349A0 (UrlIsW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180054AF0 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x1800733E0 (UrlGetLocationW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1638 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800A2610 (UrlFixupW.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall FindSchemeW(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  unsigned __int16 v3; // ax
  const unsigned __int16 *v5; // r11
  unsigned int v6; // r9d
  unsigned __int16 v7; // cx
  int v8; // eax

  v3 = *a1;
  *a2 = 0;
  v5 = a1;
  v6 = 0;
  if ( !v3 )
    return 0LL;
  while ( v3 != 58 && (!a3 || v3 != 59) )
  {
    if ( (v3 & 0xFF80) != 0
      || !v3
      || (v7 = (char)v3, (unsigned __int16)((char)v3 - 32) > 0x5Fu)
      || (v8 = 1, (byte_180171580[2 * v7 - 64] & 5) == 0) )
    {
      v8 = 0;
    }
    if ( v8 )
    {
      ++v5;
      ++v6;
      v3 = *v5;
      if ( *v5 )
        continue;
    }
    return 0LL;
  }
  if ( v6 <= 1 )
    return 0LL;
  *a2 = v6;
  return a1;
}
