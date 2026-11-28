/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C022170C
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007A45C (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
