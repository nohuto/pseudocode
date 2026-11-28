/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C020D0A4
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C001E4BC (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
