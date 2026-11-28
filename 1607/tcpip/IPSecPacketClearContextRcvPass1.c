/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C0175770
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C020C338 (IPSecClearPacketInboundTunnelPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
