/*
 * XREFs of WfpGetTickCount @ 0x1C0164E18
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0225BA4 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C0226B80 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C0226CF4 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C022749C (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C0227F2C (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C0227F9C (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C0228FA4 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C022A348 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C022A420 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C022A688 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C022E428 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C02355D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0236694 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0236950 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C023A2E8 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C023E948 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C023EB20 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C023F3BC (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C023F560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
