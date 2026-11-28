/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180049160
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180032974 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800332A4 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800356C0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     PathIsUNCW @ 0x1800491C0 (PathIsUNCW.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18004924C (-IsDosDrive@@YAHPEBG@Z.c)
 */

unsigned __int16 *__fastcall FindDosPath(unsigned __int16 *a1)
{
  unsigned __int16 *SchemeW; // rax
  int v4; // eax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&v6, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)v6, 0LL) != 9 )
    return 0LL;
  v6 = &a1[(unsigned int)v6 + 1];
  v4 = CountSlashes((const unsigned __int16 **)&v6);
  if ( v4 != 2 )
  {
    if ( v4 == 4 )
      return v6 - 1;
    return 0LL;
  }
  v5 = v6;
  if ( !(unsigned int)IsDosDrive(v6 + 1) )
    return 0LL;
  return v5 + 1;
}
