/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C015A988
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C020DE40 (WfpSysTimerPassiveCallback.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0216C40 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0216DA0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0216F00 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0217060 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDerefNsConnEntry @ 0x1C021D6D0 (IPSecDerefNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0221B44 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0222DD0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecCleanupAuthContext @ 0x1C0224410 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0224A50 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0224BB0 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0226870 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0226920 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0226BF0 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0226D58 (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C022A908 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C022AF70 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C022B228 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C01583A8 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
