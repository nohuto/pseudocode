/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C021D73C
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0059380 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0138830 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C017E398 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
