/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0230848
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C013F8F0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C018C288 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C018C3C0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
