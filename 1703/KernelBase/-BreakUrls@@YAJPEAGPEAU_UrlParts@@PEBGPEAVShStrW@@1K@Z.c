/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x1800350A0 (UrlIsW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800334F0 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x180033540 (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180033594 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003371C (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180033C40 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180035278 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  struct _UrlParts *v6; // rsi
  unsigned int v9; // edi
  __int64 result; // rax
  unsigned __int16 *v13; // [rsp+40h] [rbp-38h] BYREF

  v6 = a5;
  v13 = a1;
  v9 = 1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *(_DWORD *)a2 |= 0x400u;
    if ( !*a1 && !a3 )
      return v9;
  }
  BreakScheme(&v13, a2);
  BreakFragment((const unsigned __int16 *const *)&v13, a2);
  BreakQuery((const WCHAR **)&v13, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v6 = a2;
LABEL_4:
    BreakServer((const unsigned __int16 **)&v13, a2, *(_DWORD *)v6 & 8);
    BreakPath(&v13, a2);
    return v9;
  }
  result = CopyUrlForParse(a3, (struct ShStrW *)a4, a6);
  v9 = result;
  if ( (int)result >= 0 )
  {
    BreakUrls(a4[17], a5, 0LL, 0LL, 0LL, 0);
    goto LABEL_4;
  }
  return result;
}
