/*
 * XREFs of IPSecCleanupPacketState @ 0x1C0016F20
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0175DD0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 */

__int64 __fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax
  __int64 SecurityContext; // rax

  v2 = (_QWORD *)WfpNblInfoGet();
  if ( !v2 || v2 == MmBadPointer )
    result = 0LL;
  else
    result = v2[3];
  if ( result )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
      return IPSecCleanupOutboundPacketState(a1);
    else
      return IPSecCleanupInboundPacketState(a1);
  }
  return result;
}
