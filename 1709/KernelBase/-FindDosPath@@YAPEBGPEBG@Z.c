/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180060DD8
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180007CC4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180049610 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x180049E84 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004ACD0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     PathIsUNCW @ 0x180060E40 (PathIsUNCW.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x180060ED8 (-IsDosDrive@@YAHPEBG@Z.c)
 */

const unsigned __int16 *__fastcall FindDosPath(const unsigned __int16 *a1)
{
  const WCHAR *SchemeW; // rax
  unsigned int *v3; // r8
  int v5; // eax
  const unsigned __int16 *v6; // rbx
  const unsigned __int16 *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&nChar, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)nChar, v3) != 9 )
    return 0LL;
  nChar = &a1[(unsigned int)nChar + 1];
  v5 = CountSlashes(&nChar);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return nChar - 1;
    return 0LL;
  }
  v6 = nChar;
  if ( !(unsigned int)IsDosDrive(nChar + 1) )
    return 0LL;
  return v6 + 1;
}
