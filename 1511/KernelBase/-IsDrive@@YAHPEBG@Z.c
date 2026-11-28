/*
 * XREFs of ?IsDrive@@YAHPEBG@Z @ 0x180023868
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800264A0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180027178 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800272A4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800261C4 (-IsDosDrive@@YAHPEBG@Z.c)
 */

__int64 __fastcall IsDrive(const unsigned __int16 *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = IsDosDrive(a1);
  v3 = 0;
  if ( v2 || *a1 && a1[1] == 124 )
    return 1;
  return v3;
}
