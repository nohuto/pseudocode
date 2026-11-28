/*
 * XREFs of WfpErrorToNtStatus @ 0x1C0079A3C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C020E290 (IPSecDispatchDevCtl.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0210110 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0210634 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecUnPendPacket @ 0x1C021556C (IPSecUnPendPacket.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02171D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02175FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0218A34 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C021E3B0 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C021E468 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C021E664 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C021E7F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C021EC70 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C021EDB0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C021EE78 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C021F118 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C021F2C0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C021F448 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C021F5DC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C021F668 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C02256B0 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C0225F10 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C022A260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C022A4A0 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C022B9B0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C022BAB0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C022C538 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C022C714 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
