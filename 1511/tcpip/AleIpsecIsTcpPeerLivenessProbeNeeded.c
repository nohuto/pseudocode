/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C01455A0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01EEDE8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  if ( (a1[9] & 0x20000) == 0 )
    return 0;
  if ( (a1[8] & 0x20) != 0 )
  {
    if ( a2 )
      return a1[106] == 2;
    else
      return a1[106] == 3;
  }
  else if ( a2 )
  {
    return a1[106] == 0;
  }
  else
  {
    return a1[106] == 1;
  }
}
