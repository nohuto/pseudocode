/*
 * XREFs of IPSecCleanupPacketState @ 0x1C0075880
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0168F80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01E9C88 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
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
