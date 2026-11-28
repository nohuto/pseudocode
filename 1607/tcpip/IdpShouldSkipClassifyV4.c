/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C0217DCC
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0216B10 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C020D0C4 (IPSecIsPacketContextInbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v6)
       || (unsigned int)IPSecIsPacketContextInbound(v5) && (unsigned int)IPSecIsInboundContextTunnel(v7));
}
