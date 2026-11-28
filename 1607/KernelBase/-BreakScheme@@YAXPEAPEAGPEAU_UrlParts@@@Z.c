/*
 * XREFs of ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032E54
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003301C (-IsDrive@@YAHPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18003545C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180035804 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     CharLowerW @ 0x180036150 (CharLowerW.c)
 */

void __fastcall BreakScheme(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *SchemeW; // rax
  __int64 v6; // rbx
  unsigned int v7; // edx
  unsigned int nChar; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *v3 && !(unsigned int)IsDrive(v3) )
  {
    SchemeW = FindSchemeW(*a1, &nChar, 0);
    *((_QWORD *)a2 + 1) = SchemeW;
    if ( SchemeW )
    {
      v6 = nChar;
      SchemeW[nChar] = 0;
      CharLowerW(*((LPWSTR *)a2 + 1));
      v7 = nChar;
      *a1 = (const unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2 * (v6 + 1));
      *((_DWORD *)a2 + 4) = GetSchemeTypeAndFlagsW(*((LPCWSTR *)a2 + 1), v7, (unsigned int *)a2);
    }
    else if ( nChar )
    {
      *a1 += nChar + 1;
    }
  }
}
