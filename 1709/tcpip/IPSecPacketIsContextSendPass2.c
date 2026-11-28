/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C0187174
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1C018AEE0 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C018DF9C (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C0227B14 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x200000) != 0;
  return (char)SecurityContext;
}
