/*
 * XREFs of ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003088
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ConvertChar @ 0x1800030BC (ConvertChar.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 */

void __fastcall WininetFixFileSlashes(unsigned __int16 *a1)
{
  if ( a1 )
  {
    if ( lstrlenW(a1) > 7 )
      ConvertChar(a1 + 7, 47LL, 92LL, 1LL);
  }
}
