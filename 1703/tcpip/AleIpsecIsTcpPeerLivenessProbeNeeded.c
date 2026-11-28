/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C014DE1C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0213AA8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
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
      return a1[110] == 2;
    else
      return a1[110] == 3;
  }
  else if ( a2 )
  {
    return a1[110] == 0;
  }
  else
  {
    return a1[110] == 1;
  }
}
