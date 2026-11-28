/*
 * XREFs of ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800499DC
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180049850 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180049610 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004ACD0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 */

_BOOL8 __fastcall _ShouldBreakBase(const struct _UrlParts *a1, const unsigned __int16 *a2)
{
  _BOOL8 result; // rax
  const WCHAR *SchemeW; // rax
  unsigned int *v5; // r8
  unsigned int nChar; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( a2 )
  {
    if ( !*((_QWORD *)a1 + 1) )
      return 1;
    SchemeW = FindSchemeW(a2, &nChar, 0);
    if ( SchemeW )
    {
      if ( *((_DWORD *)a1 + 4) == (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, nChar, v5) )
        return 1;
    }
  }
  return result;
}
