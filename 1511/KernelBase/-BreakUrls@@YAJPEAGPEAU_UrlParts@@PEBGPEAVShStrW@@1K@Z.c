/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlIsW @ 0x180023920 (UrlIsW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180024FA4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180027928 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025218 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026114 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180026270 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800262E4 (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002633C (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800263A0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        const unsigned __int16 *a3,
        struct ShStrW *a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  unsigned int v9; // esi
  const unsigned __int16 *FragmentW; // rax
  int v11; // r8d
  __int64 result; // rax
  struct ShStrW *v13; // rbp
  struct _UrlParts *v14; // rbx
  PCWSTR pszStart; // [rsp+50h] [rbp+8h] BYREF
  struct ShStrW *v16; // [rsp+68h] [rbp+20h]

  v16 = a4;
  pszStart = a1;
  v9 = 1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *(_DWORD *)a2 |= 0x400u;
    if ( !*a1 && !a3 )
      return v9;
  }
  BreakScheme((unsigned __int16 **)&pszStart, a2);
  if ( *pszStart && (*(_BYTE *)a2 & 1) == 0 )
  {
    FragmentW = FindFragmentW(pszStart, *((_DWORD *)a2 + 4) == 9);
    if ( FragmentW )
    {
      *FragmentW = 0;
      *((_QWORD *)a2 + 9) = FragmentW + 1;
    }
  }
  BreakQuery((unsigned __int16 **)&pszStart, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v11 = *(_DWORD *)a2;
LABEL_8:
    BreakServer((unsigned __int16 **)&pszStart, a2, v11 & 8);
    BreakPath((unsigned __int16 **)&pszStart, a2);
    return v9;
  }
  v13 = v16;
  result = CopyUrlForParse(a3, (unsigned __int16 **)v16, a6);
  v9 = result;
  if ( (int)result >= 0 )
  {
    v14 = a5;
    BreakUrls(*((unsigned __int16 **)v13 + 17), a5, 0LL, 0LL, 0LL, 0);
    v11 = *(_DWORD *)v14;
    goto LABEL_8;
  }
  return result;
}
