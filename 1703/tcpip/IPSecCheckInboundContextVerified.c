/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C022138C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0059380 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
