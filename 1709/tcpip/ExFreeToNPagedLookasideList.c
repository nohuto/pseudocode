/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C01625B8
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C01635FC (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C0165164 (WfpSysTimerQueuePassiveCallback.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C0186B18 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C018DEA0 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C018DED8 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 *     EQoSHkeAcquireQoS @ 0x1C021B0F0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) < Lookaside->L.Depth )
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(PVOID))Lookaside->L.FreeEx)(Entry);
  }
}
