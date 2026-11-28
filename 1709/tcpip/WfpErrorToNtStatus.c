/*
 * XREFs of WfpErrorToNtStatus @ 0x1C0164A04
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C022C81C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C022D810 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C022E908 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0231514 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C02315D0 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02317D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0231960 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0231DE0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0231F20 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0231FE4 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0232280 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0232420 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C02325B0 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0232744 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C02327D0 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C0239AF0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C023E260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C023E4A0 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C023F9B0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C023FAB0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0240530 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0240704 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
