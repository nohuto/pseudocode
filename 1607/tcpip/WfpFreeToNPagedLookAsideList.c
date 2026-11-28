/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C015786C
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C01F85D0 (WfpSysTimerPassiveCallback.c)
 *     IPSecDerefNsConnEntry @ 0x1C02094B4 (IPSecDerefNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 *     IPsecFreeFwdState @ 0x1C020D6BC (IPsecFreeFwdState.c)
 *     IPsecCleanupAuthContext @ 0x1C020FB68 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0210250 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0211D80 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C021224C (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C0215D5C (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0216328 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C02165D0 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00B95B0 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
