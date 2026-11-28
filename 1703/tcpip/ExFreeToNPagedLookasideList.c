/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C01583A8
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C01593F8 (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015A988 (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C015AF94 (WfpSysTimerQueuePassiveCallback.c)
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 *     EQoSHkeAcquireQoS @ 0x1C0207E30 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
