/*
 * XREFs of WfpGetTickCount @ 0x1C00AE044
 * Callers:
 *     IPsecVerifyPerConnectionThrottle @ 0x1C01E96DC (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01EF740 (IPSecHandlePossibleUdpIdle.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F0B4C (IPsecHandleAuthFailureInbound.c)
 *     IPsecVerifyThrottle @ 0x1C01F107C (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C01F5A18 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C01F6B94 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C01F6C60 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C01F6E84 (IPSecSetupSaLifetime.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C01F766C (IPSecUpdateLifeTimeSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C01FC130 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C01FD23C (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C01FD4D0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0200B3C (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C0204D8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C020573C (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02058E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
