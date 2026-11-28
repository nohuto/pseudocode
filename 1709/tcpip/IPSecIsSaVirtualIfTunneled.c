/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C022A310
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C022BD10 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
    return (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) == 0;
  return v1;
}
