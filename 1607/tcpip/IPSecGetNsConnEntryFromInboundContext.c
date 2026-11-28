/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C01FA8FC
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0078DE0 (IpSecShouldReclassifyPacketInbound.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x1C0178610 (IPsecGetNattWireRemotePortInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
