/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18000F7C8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18002903C (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 */

__int64 __fastcall CopyUrlForParse(const unsigned __int16 *a1, unsigned __int16 **a2, signed int a3)
{
  const WCHAR *DosPath; // rax
  unsigned int v7; // r8d
  int v8; // eax
  unsigned int v9; // ebx

  if ( a3 < 0 )
  {
    v8 = WininetCopyUrlForParse((struct ShStrW *)a2, a1);
  }
  else
  {
    DosPath = FindDosPath(a1);
    if ( DosPath )
    {
      v8 = SHUrlCreateFromPath(DosPath, (struct ShStrW *)a2, a3);
    }
    else
    {
      ShStrW::Reset((ShStrW *)a2);
      v8 = ShStrW::_SetStr((ShStrW *)a2, a1, v7);
    }
  }
  v9 = v8;
  if ( v8 >= 0 )
    TrimAndStripInsignificantWhite(a2[17]);
  return v9;
}
