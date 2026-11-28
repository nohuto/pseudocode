/*
 * XREFs of IPSecDetermineSaMatchOutbound @ 0x1C007D92C
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C01682E4 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01EB33C (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C01EE61C (IPSecLookupTransportAndTunnelSaOutbound.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C01FA748 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C01FA768 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C01FCA98 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C01FE1D0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchOutbound(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _OWORD *a8,
        _OWORD *a9,
        __int64 a10)
{
  char v13; // r13
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v18; // rdx
  _BYTE *v19; // rax
  _BYTE v22[256]; // [rsp+30h] [rbp-D0h] BYREF

  memset(&v22[4], 0, 0xFCuLL);
  *(_DWORD *)&v22[184] = a3;
  v13 = 1;
  *(_QWORD *)&v22[64] = a1;
  v14 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)v22 = *(_OWORD *)a2;
  v15 = *(_OWORD *)(a2 + 32);
  *(_OWORD *)&v22[16] = v14;
  v16 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v22[32] = v15;
  *(_OWORD *)&v22[48] = v16;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a4, a7, v22);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    if ( a7 )
    {
      if ( a4 )
      {
        *(_DWORD *)&v22[176] = a4[40];
        if ( (a4[8] & 0x100000) == 0 && !a6 )
          *(_DWORD *)&v22[144] |= 1u;
      }
      *(_DWORD *)&v22[76] = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
        *(_DWORD *)&v22[176] = a4[41];
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v22[192], &v22[96]);
        v19 = &v22[192];
        if ( !*(_DWORD *)&v22[96] )
          v19 = *(_BYTE **)&v22[104];
        *(_DWORD *)&v22[144] |= 1u;
        *(_QWORD *)&v22[104] = v19;
      }
      v18 = a2;
      if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
      {
        *(_DWORD *)&v22[188] |= 4u;
        v13 = 2;
      }
    }
    if ( !a4 || (a4[8] & 0x100000) != 0 )
      *(_DWORD *)&v22[72] = 1;
    if ( a8 )
      *(_OWORD *)&v22[160] = *a8;
    if ( a9 )
      *(_OWORD *)&v22[240] = *a9;
    LOBYTE(v18) = v13;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v22, v18, a10);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v22[88]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound");
  return IndexingIdInfoFromAleEndpt;
}
