/*
 * XREFs of IPSecCleanupPacketState @ 0x1C0073250
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C017BB80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0210AE0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 */

__int64 __fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax
  __int64 SecurityContext; // rax

  v2 = (_QWORD *)WfpNblInfoGet(a1);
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
