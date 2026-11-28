/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z @ 0x1802948D0
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180298B48 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(const wchar_t *progId, int *stringId)
{
  int v2; // ebx
  const FeaturedAppStrings *i; // rdi

  v2 = 0;
  *stringId = 0;
  for ( i = c_featuredAppStrings; CompareStringOrdinal(progId, -1, i->progId, -1, 1) != 2; ++i )
  {
    if ( (unsigned int)++v2 >= 0xC )
      return 2147500037LL;
  }
  *stringId = c_featuredAppStrings[v2].stringId;
  return 0LL;
}
