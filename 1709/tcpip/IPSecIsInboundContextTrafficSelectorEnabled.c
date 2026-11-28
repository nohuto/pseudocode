/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0235238
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0186F64 (IPSecInitiateTunnelKeying.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
