/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0138830
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0210104 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C021D73C (IPSecGetRemoteWirePortFromNsConnEntry.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyInbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 SecurityContext; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 NsConnEntryFromInboundContext; // rax
  __int16 RemoteWirePortFromNsConnEntry; // ax
  __int64 v17; // rcx

  if ( a1 == 12 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v10 + 144) = 3;
    *(_DWORD *)(v10 + 152) = a5;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 144) = 3;
    *(_DWORD *)(v11 + 152) = a5;
  }
  SecurityContext = IpSecGetSecurityContext(a4);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext, v13, v14);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
  v17 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v17 + 88) = __ROR2__(RemoteWirePortFromNsConnEntry, 8);
  *(_DWORD *)(v17 + 80) = 2;
  return KfdClassify(a1, a2, a3, a4, 0LL, a6);
}
