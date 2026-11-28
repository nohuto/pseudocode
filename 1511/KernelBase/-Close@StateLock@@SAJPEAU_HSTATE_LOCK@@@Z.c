/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003B224
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180006504 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x18003B160 (CloseStateLock.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18006C40C (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall StateLock::Close(Common **P, void *a2)
{
  if ( P )
  {
    Common::CloseHandleHelper(P[1], a2);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
