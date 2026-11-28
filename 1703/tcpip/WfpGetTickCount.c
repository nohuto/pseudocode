/*
 * XREFs of WfpGetTickCount @ 0x1C007AC98
 * Callers:
 *     IPsecVerifyPerConnectionThrottle @ 0x1C0210BDC (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0212430 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0214468 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C0215060 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C02151D4 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0215970 (IPsecHandleAuthFailureInbound.c)
 *     IPsecVerifyThrottle @ 0x1C0215EC4 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C021AB1C (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021BE00 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C021BEE0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C021C120 (IPSecSetupSaLifetime.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0222B08 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0222DD0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0226708 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C022A948 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C022AB20 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C022B3B8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C022B560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
