/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C020CD9C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0078DE0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_BYTE *a1)
{
  return (*a1 & 0x30) != 0;
}
