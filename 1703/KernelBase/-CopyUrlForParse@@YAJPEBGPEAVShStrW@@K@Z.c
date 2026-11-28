/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x1800490EC (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180049160 (-FindDosPath@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CopyUrlForParse(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  const WCHAR *DosPath; // rax
  unsigned __int16 **v7; // rcx
  signed int v8; // eax
  unsigned int v9; // edi

  if ( a3 < 0 )
  {
    v8 = WininetCopyUrlForParse((struct ShStrW *)a2, lpString);
  }
  else
  {
    DosPath = FindDosPath(lpString);
    if ( DosPath )
    {
      v8 = SHUrlCreateFromPath(DosPath, (struct ShStrW *)a2, a3);
    }
    else
    {
      v7 = (unsigned __int16 **)a2[17];
      if ( v7 != a2 )
        LocalFree(v7);
      *(_WORD *)a2 = 0;
      a2[17] = (unsigned __int16 *)a2;
      *((_DWORD *)a2 + 36) = 65;
      v8 = ShStrW::_SetStr((char **)a2, lpString);
    }
  }
  v9 = v8;
  if ( v8 >= 0 )
    TrimAndStripInsignificantWhite(a2[17]);
  return v9;
}
