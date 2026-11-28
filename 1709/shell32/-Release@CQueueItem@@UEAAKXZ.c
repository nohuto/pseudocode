/*
 * XREFs of ?Release@CQueueItem@@UEAAKXZ @ 0x1802515E0
 * Callers:
 *     ?Release@CQueueItem@@W7EAAKXZ @ 0x18011C1A0 (-Release@CQueueItem@@W7EAAKXZ.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18024FEFC (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180250630 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180251E34 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueueItem::Release(CQueueItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__fastcall **)(CQueueItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
