/*
 * XREFs of ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180007018
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180053C50 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     ConvertChar @ 0x180053D4C (ConvertChar.c)
 */

void __fastcall WininetFixFileSlashes(unsigned __int16 *a1)
{
  if ( a1 )
  {
    if ( lstrlenW(a1) > 7 )
      ConvertChar(a1 + 7, 47LL, 92LL, 1LL);
  }
}
