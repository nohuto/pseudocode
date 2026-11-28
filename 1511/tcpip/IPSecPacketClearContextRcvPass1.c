/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C016882C
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C01FB1F8 (IPSecClearPacketInboundTunnelPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
