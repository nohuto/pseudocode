/*
 * XREFs of WfpErrorToNtStatus @ 0x1C00528C4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01E7910 (IPSecDispatchDevCtl.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01E9000 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01E944C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecUnPendPacket @ 0x1C01F0774 (IPSecUnPendPacket.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F2250 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C01F3A24 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C01F8FDC (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C01F9090 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C01F9410 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C01F9880 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C01F99BC (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C01F9A7C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C01F9D04 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C01F9EA0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C01FA024 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C01FA1B0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C01FA238 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C01FFB40 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C0200390 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0204710 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C0204930 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0205D10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0205E10 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0206800 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02069CC (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
