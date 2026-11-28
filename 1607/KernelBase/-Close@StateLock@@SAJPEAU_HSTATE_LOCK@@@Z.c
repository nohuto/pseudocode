/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800066C4
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180006494 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x180006600 (CloseStateLock.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800727D0 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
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
