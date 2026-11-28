/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C01FBF48
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
