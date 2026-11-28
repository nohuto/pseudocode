/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1C018713C
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0233F34 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}
