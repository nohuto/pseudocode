/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C014EE60
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01FFECC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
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
