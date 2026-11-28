/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x1800349A0 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180034AE4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800538E4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032E54 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032EF8 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18003305C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800331BC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180033214 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x1800332F0 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800536A0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  unsigned int v9; // edi
  int v10; // r8d
  __int64 result; // rax
  unsigned __int16 *v13; // [rsp+40h] [rbp-38h] BYREF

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
  BreakQuery(&v13, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v10 = *(_DWORD *)a2;
LABEL_4:
    BreakServer(&v13, a2, v10 & 8);
    BreakPath(&v13, a2);
    return v9;
  }
  result = CopyUrlForParse(a3, (struct ShStrW *)a4, a6);
  v9 = result;
  if ( (int)result >= 0 )
  {
    BreakUrls(a4[17], a5, 0LL, 0LL, 0LL, 0);
    v10 = *(_DWORD *)a5;
    goto LABEL_4;
  }
  return result;
}
