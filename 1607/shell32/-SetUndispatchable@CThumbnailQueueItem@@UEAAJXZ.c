/*
 * XREFs of ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18045AD3C
 * Callers:
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180006374 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180019400 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18045AD3C (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18045AD3C (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall CThumbnailQueueItem::SetUndispatchable(CThumbnailQueueItem *this)
{
  __int64 result; // rax
  CThumbnailQueueItem *v2; // rcx

  result = 0LL;
  *((_BYTE *)this + 16) = 0;
  v2 = (CThumbnailQueueItem *)*((_QWORD *)this + 15);
  if ( v2 )
    return CThumbnailQueueItem::SetUndispatchable(v2);
  return result;
}
