/*
 * XREFs of ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800334F0
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 */

void __fastcall BreakQuery(const WCHAR **a1, struct _UrlParts *a2)
{
  const WCHAR *v2; // rcx
  PWSTR v4; // rax
  const WCHAR *v5; // rcx

  v2 = *a1;
  if ( *v2 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      v4 = StrChrW(v2, 0x3Fu);
      if ( v4 || (v5 = (const WCHAR *)*((_QWORD *)a2 + 9)) != 0LL && (v4 = StrChrW(v5, 0x3Fu)) != 0LL )
      {
        *v4 = 0;
        *((_QWORD *)a2 + 8) = v4 + 1;
      }
    }
  }
}
