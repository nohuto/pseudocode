/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C02351A8
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C013F8F0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C018C2C4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C018C3C0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
