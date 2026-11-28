/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z @ 0x180394638
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(LPCWCH lpString1, int *a2)
{
  int v2; // ebx
  LPCWCH *i; // rdi

  v2 = 0;
  *a2 = 0;
  for ( i = (LPCWCH *)&off_180628AA0; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned __int64)++v2 >= 9 )
      return 2147500037LL;
  }
  *a2 = *((_DWORD *)&off_180628AA0 + 4 * v2 + 2);
  return 0LL;
}
