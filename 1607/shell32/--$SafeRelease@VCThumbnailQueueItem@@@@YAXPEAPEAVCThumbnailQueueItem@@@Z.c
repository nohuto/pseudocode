/*
 * XREFs of ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18001B018
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18000645C (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CThumbnailQueueItem>(CQueueItem **a1)
{
  CQueueItem *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CQueueItem::Release(v1);
  return (int)v1;
}
