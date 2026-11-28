/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C01FBF70
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007E234 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
