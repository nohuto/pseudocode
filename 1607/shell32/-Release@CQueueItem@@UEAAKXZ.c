/*
 * XREFs of ?Release@CQueueItem@@UEAAKXZ @ 0x180301C60
 * Callers:
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180006374 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180019400 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18001B018 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?Release@CQueueItem@@W7EAAKXZ @ 0x1801BDF70 (-Release@CQueueItem@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueueItem::Release(CQueueItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__fastcall **)(CQueueItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
