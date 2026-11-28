/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01692A0 (IpSecNLPacketsOutProcessing.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01EB33C (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C01F2B0C (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C01F36FC (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C016D0C8 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C01EE998 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C01F6B00 (IPSecIsEspSa.c)
 */

__int64 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  bool v5; // zf
  __int64 v6; // r10
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9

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
      v13 = *(_QWORD *)(a2 + 8);
      v14 = *(unsigned __int16 *)(v13 + 72);
      v15 = *(unsigned __int16 *)(v13 + 88);
      if ( *(_BYTE *)(v13 + 8) == 17 && (_WORD)v14 == 500 && (_WORD)v15 == 500 )
        return 1LL;
      if ( a1 )
      {
        v16 = *(_QWORD *)(a1 + 8);
        if ( v16 )
        {
          if ( (*(_DWORD *)(v16 + 464) & 0x100) == 0
            && (unsigned int)IPSecIsEspSa(v16, v15, v14)
            && *(_DWORD *)(v17 + 296) )
          {
            return 1LL;
          }
        }
      }
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 64) == 17 && *(_WORD *)(a1 + 60) == 500 && *(_WORD *)(a1 + 62) == 500 )
      return 1LL;
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 464);
      if ( (v7 & 0x100) == 0 )
      {
        if ( (unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88), a2, 0LL) )
        {
          v9 = *(_QWORD *)(v8 + 96);
          if ( v9 && (*(_DWORD *)(v9 + 168) & 1) != 0 )
            return 1LL;
          IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v8);
          if ( !(unsigned int)IPSecCheckSendInClearForNDNAT(v12, IsOutboundContextTransportNegotiateDiscover, v11) )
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
