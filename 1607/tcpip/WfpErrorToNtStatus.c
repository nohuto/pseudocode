/*
 * XREFs of WfpErrorToNtStatus @ 0x1C0079810
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C0203724 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0204B04 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C020A128 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C020A9D0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020AB0C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020ABCC (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C020AFF0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C020B174 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C020B300 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C020B384 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C0210C70 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C02114D0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0215710 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C0215938 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0216D20 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0216E20 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0217810 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02179DC (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
