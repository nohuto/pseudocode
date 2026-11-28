/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C01FBC68
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0052810 (IpSecShouldReclassifyPacketInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0076760 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_BYTE *a1)
{
  return (*a1 & 0x30) != 0;
}
