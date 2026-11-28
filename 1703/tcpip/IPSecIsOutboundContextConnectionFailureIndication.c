/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C02216CC
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
