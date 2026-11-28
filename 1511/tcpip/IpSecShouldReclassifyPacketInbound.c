/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C0052810
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00BC358 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x1C016B760 (IPsecGetNattWireRemotePortInbound.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01E9444 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecCheckInboundContextVerified @ 0x1C01FBC68 (IPSecCheckInboundContextVerified.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rdx
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11; // al

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext, v7, SecurityContext);
  v10 = NsConnEntryFromInboundContext;
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v11 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v11 != 6 && v11 != 17 )
    return 0LL;
  if ( *(_WORD *)(v10 + 66) == *(_WORD *)(v10 + 68) || (unsigned int)IPSecCheckInboundContextVerified(v9) )
    return 0LL;
  if ( a2 )
    *a2 = IPsecGetNattWireRemotePortInbound(a1);
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
