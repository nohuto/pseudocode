/*
 * XREFs of IPsecGetNattWireRemotePortOutbound @ 0x1C017E398
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0079BB0 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C01388F0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0079C64 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecDerefNsConnEntry @ 0x1C021D6D0 (IPSecDerefNsConnEntry.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C021D73C (IPSecGetRemoteWirePortFromNsConnEntry.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortOutbound(__int64 a1, __int64 a2, int a3)
{
  unsigned __int16 RemoteWirePortFromNsConnEntry; // bx
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v6, a3);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(v6);
  IPSecDerefNsConnEntry(v4, &v6);
  return RemoteWirePortFromNsConnEntry;
}
