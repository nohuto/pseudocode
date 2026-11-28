/*
 * XREFs of IdpShouldSkipClassifyV6 @ 0x1C022CB80
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C022B880 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0175254 (IpIsPacketFragmentGrouped.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0210AE0 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02216C0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C0221738 (IPSecIsPacketContextInbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV6(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax
  _BOOL8 result; // rax
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  result = 1;
  if ( (!a2 || (*a2 & 0x300000) == 0)
    && (!SecurityContext
     || (!(unsigned int)IPSecIsPacketContextOutbound(SecurityContext) || !(unsigned int)IPSecIsInboundContextTunnel(v8))
     && (!(unsigned int)IPSecIsPacketContextInbound(v8) || !(unsigned int)IPSecIsInboundContextTunnel(v9))) )
  {
    if ( !IpIsPacketFragmentGrouped(41, a3) )
      return 0;
    v10 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v10 + 144) == 3 && (*(_DWORD *)(v10 + 152) & 0x40) != 0 )
      return 0;
  }
  return result;
}
