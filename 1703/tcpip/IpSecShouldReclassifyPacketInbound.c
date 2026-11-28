/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C0059380
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0210104 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C021D73C (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecCheckInboundContextVerified @ 0x1C022138C (IPSecCheckInboundContextVerified.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rdx
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11; // al
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax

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
  {
    v13 = IpSecGetSecurityContext(a1);
    v16 = IPSecGetNsConnEntryFromInboundContext(v13, v14, v15);
    *a2 = IPSecGetRemoteWirePortFromNsConnEntry(v16);
  }
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
