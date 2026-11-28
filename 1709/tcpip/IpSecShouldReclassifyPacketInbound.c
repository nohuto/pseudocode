/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C018C3C0
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C013FC9C (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0230848 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecCheckInboundContextVerified @ 0x1C0234D84 (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02351A8 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  v10 = NsConnEntryFromInboundContext;
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v11 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v11 != 6 && v11 != 17 )
    return 0LL;
  if ( *(_WORD *)(v10 + 66) == *(_WORD *)(v10 + 68) || (unsigned int)IPSecCheckInboundContextVerified(v9, v8, v9) )
    return 0LL;
  if ( a2 )
  {
    v12 = IpSecGetSecurityContext(a1);
    v13 = IPSecGetNsConnEntryFromInboundContext(v12);
    *a2 = IPSecGetRemoteWirePortFromNsConnEntry(v13);
  }
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
