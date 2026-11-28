/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C022D208 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C022E150 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C018E51C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C0224C98 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C022A218 (IPSecIsEspSa.c)
 */

__int64 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  bool v5; // zf
  __int64 v6; // r10
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9

  if ( a3 )
  {
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v3 = *(_BYTE *)(a3 + 56);
      if ( v3 == 50 )
        return 1LL;
      if ( v3 == 17 && *(_WORD *)(a3 + 52) == 500 )
      {
        v5 = *(_WORD *)(a3 + 54) == 500;
        goto LABEL_8;
      }
    }
  }
  else
  {
    if ( !a1 || (*(_DWORD *)a1 & 2) == 0 )
    {
      v14 = *(_QWORD *)(a2 + 8);
      if ( *(_BYTE *)(v14 + 8) == 17 && *(_WORD *)(v14 + 72) == 500 && *(_WORD *)(v14 + 88) == 500 )
        return 1LL;
      if ( a1 )
      {
        v15 = *(_QWORD *)(a1 + 8);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 504) & 0x100) == 0 && (unsigned int)IPSecIsEspSa(v15) && *(_DWORD *)(v16 + 296) )
            return 1LL;
        }
      }
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 64) == 17 && *(_WORD *)(a1 + 60) == 500 && *(_WORD *)(a1 + 62) == 500 )
      return 1LL;
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 504);
      if ( (v7 & 0x100) == 0 )
      {
        if ( (unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
        {
          v9 = *(_QWORD *)(v8 + 96);
          if ( v9 )
            v10 = *(_DWORD *)(v9 + 168) & 1;
          else
            v10 = 0;
          if ( v10 )
            return 1LL;
          IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v8);
          if ( !(unsigned int)IPSecCheckSendInClearForNDNAT(v13, IsOutboundContextTransportNegotiateDiscover, v12) )
          {
            v5 = (v7 & 0x40000000) == 0;
LABEL_8:
            if ( v5 )
              return 1LL;
          }
        }
      }
    }
  }
  return 0LL;
}
