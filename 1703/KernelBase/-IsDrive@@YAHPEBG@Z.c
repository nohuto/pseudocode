/*
 * XREFs of ?IsDrive@@YAHPEBG@Z @ 0x180033834
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800331A0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003376C (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180035278 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180048EC4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048FD4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDrive(wint_t *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = iswalpha(*a1);
  v3 = 0;
  if ( v2 && a1[1] == 58 || *a1 && a1[1] == 124 )
    return 1;
  return v3;
}
