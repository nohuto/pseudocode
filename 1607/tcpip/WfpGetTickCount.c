/*
 * XREFs of WfpGetTickCount @ 0x1C0079D50
 * Callers:
 *     IPsecVerifyPerConnectionThrottle @ 0x1C01FAB90 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0200844 (IPSecHandlePossibleUdpIdle.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0201C5C (IPsecHandleAuthFailureInbound.c)
 *     IPsecVerifyThrottle @ 0x1C020218C (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C0206B3C (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C0207CB4 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C0207D80 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C0207FA4 (IPSecSetupSaLifetime.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C020878C (IPSecUpdateLifeTimeSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C020E370 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C020E610 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0211C7C (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C0215D94 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0215F50 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0216754 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
