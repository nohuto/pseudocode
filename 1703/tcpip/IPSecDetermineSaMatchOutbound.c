/*
 * XREFs of IPSecDetermineSaMatchOutbound @ 0x1C007958C
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C017AE58 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C0213268 (IPSecLookupTransportAndTunnelSaOutbound.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C021FC70 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C021FC98 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02222FC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchOutbound(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _OWORD *a8,
        __int64 a9)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  char v16; // r12
  __int128 v17; // xmm1
  __int64 v18; // rdx
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  _BYTE *v20; // rax
  _BYTE v22[256]; // [rsp+30h] [rbp-D0h] BYREF

  memset(&v22[4], 0, 0xFCuLL);
  v13 = *a2;
  *(_DWORD *)&v22[184] = a3;
  v14 = a2[1];
  *(_OWORD *)v22 = v13;
  v15 = a2[2];
  v16 = 1;
  *(_QWORD *)&v22[64] = a1;
  *(_OWORD *)&v22[16] = v14;
  v17 = a2[3];
  *(_OWORD *)&v22[32] = v15;
  *(_OWORD *)&v22[48] = v17;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    if ( a7 )
    {
      if ( a4 )
      {
        *(_DWORD *)&v22[176] = *(_DWORD *)(a4 + 160);
        if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && !a6 )
          *(_DWORD *)&v22[144] |= 1u;
      }
      *(_DWORD *)&v22[76] = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
        *(_DWORD *)&v22[176] = *(_DWORD *)(a4 + 164);
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v22[192], &v22[96]);
        v20 = &v22[192];
        if ( !*(_DWORD *)&v22[96] )
          v20 = *(_BYTE **)&v22[104];
        *(_DWORD *)&v22[144] |= 1u;
        *(_QWORD *)&v22[104] = v20;
      }
      if ( (*((_DWORD *)a2 + 15) & 1) != 0 )
      {
        *(_DWORD *)&v22[188] |= 4u;
        v16 = 2;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 32) & 0x100000) != 0 )
      *(_DWORD *)&v22[72] = 1;
    if ( a8 )
      *(_OWORD *)&v22[160] = *a8;
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, &v22[240])) == 0 )
    {
      LOBYTE(v18) = v16;
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v22, v18, a9);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v22[88]);
  WfpNamedPoolFree(0x52537049u);
  *(_QWORD *)&v22[248] = 0LL;
  *(_DWORD *)&v22[240] = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound");
  return IndexingIdInfoFromAleEndpt;
}
