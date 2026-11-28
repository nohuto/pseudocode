/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x18000F7C8
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005248 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     PathIsUNCW @ 0x18000F830 (PathIsUNCW.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180025160 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800255E0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800261C4 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x180026568 (-CountSlashes@@YAKPEAPEBG@Z.c)
 */

const unsigned __int16 *__fastcall FindDosPath(const unsigned __int16 *a1)
{
  const WCHAR *SchemeW; // rax
  unsigned int *v3; // r8
  unsigned int v5; // eax
  const unsigned __int16 *v6; // rbx
  const unsigned __int16 *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&nChar, 0);
  if ( !SchemeW || GetSchemeTypeAndFlagsW(SchemeW, (unsigned int)nChar, v3) != URL_SCHEME_FILE )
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
