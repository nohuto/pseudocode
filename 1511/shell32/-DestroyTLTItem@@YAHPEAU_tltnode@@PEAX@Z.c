/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x18029CF40
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18029F460 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x18029E2D0 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18043FA0C (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  int v3; // edi
  CThumbnailQueueItem **v4; // rbx

  SafeRelease<IUpdatableItemSet>(p + 9);
  SafeRelease<IUpdatableItemSet>(p + 12);
  SafeRelease<IUpdatableItemSet>(p + 10);
  v3 = 0;
  v4 = (CThumbnailQueueItem **)(p + 2);
  do
  {
    if ( *v4 )
    {
      CThumbnailQueueItem::SetUndispatchable(*v4);
      CQueueItem::Release(*v4);
      *v4 = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( (unsigned __int64)v3 < 7 );
  return 1LL;
}
