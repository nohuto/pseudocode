/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0158974
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0186DA0 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02251DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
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
