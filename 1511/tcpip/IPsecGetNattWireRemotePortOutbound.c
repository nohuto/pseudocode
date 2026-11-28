/*
 * XREFs of IPsecGetNattWireRemotePortOutbound @ 0x1C016B780
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0052760 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0131D24 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00526F4 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecDerefNsConnEntry @ 0x1C01F83A4 (IPSecDerefNsConnEntry.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C01F8404 (IPSecGetRemoteWirePortFromNsConnEntry.c)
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
