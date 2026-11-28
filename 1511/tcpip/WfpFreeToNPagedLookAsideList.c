/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C014DA88
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C01E7560 (WfpSysTimerPassiveCallback.c)
 *     IPSecDerefNsConnEntry @ 0x1C01F83A4 (IPSecDerefNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 *     IPsecFreeFwdState @ 0x1C01FC588 (IPsecFreeFwdState.c)
 *     IPsecCleanupAuthContext @ 0x1C01FEA28 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C01FEFEC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C01FF120 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0200C40 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0200FBC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020111C (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C0204D54 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0205318 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C02055B8 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00B1FF4 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
