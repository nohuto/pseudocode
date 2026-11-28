/*
 * XREFs of ?AddRef@CSaveDialogPreviewMetadataInner@@WLA@EAAKXZ @ 0x18011ACF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::AddRef(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 176), a2);
}
