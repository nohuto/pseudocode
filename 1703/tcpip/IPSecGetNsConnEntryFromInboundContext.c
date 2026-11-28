/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C0210104
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0059380 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0138830 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
