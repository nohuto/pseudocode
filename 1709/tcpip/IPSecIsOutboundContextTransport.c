/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C02352C4
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C018E4D4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
