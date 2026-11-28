/*
 * XREFs of IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C020D058
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterIdFromOutboundContext(__int64 a1, _QWORD *a2)
{
  if ( (*(_DWORD *)a1 & 8) == 0 )
    return 0LL;
  *a2 = *(_QWORD *)(a1 + 520);
  return 1LL;
}
