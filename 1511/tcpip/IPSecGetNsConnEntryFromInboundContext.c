/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C01E9444
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0052810 (IpSecShouldReclassifyPacketInbound.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x1C016B760 (IPsecGetNattWireRemotePortInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
