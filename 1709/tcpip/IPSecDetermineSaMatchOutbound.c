/*
 * XREFs of IPSecDetermineSaMatchOutbound @ 0x1C018D588
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C01869FC (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C02248B4 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0232FB8 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0232FE0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C023322C (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0235FA4 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0237728 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchOutbound(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _OWORD *a8,
        int a9,
        _OWORD *a10,
        __int64 a11)
{
  char v14; // r13
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v19; // rdx
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _OWORD v26[21]; // [rsp+30h] [rbp-D0h] BYREF

  memset((char *)v26 + 4, 0, 0x144uLL);
  DWORD2(v26[11]) = a3;
  v14 = 1;
  *(_QWORD *)&v26[4] = a1;
  v15 = *(_OWORD *)(a2 + 16);
  v26[0] = *(_OWORD *)a2;
  v16 = *(_OWORD *)(a2 + 32);
  v26[1] = v15;
  v17 = *(_OWORD *)(a2 + 48);
  v26[2] = v16;
  v26[3] = v17;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    if ( a7 )
    {
      if ( a4 )
      {
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 160);
        if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && !a6 )
          LODWORD(v26[9]) |= 1u;
      }
      HIDWORD(v26[4]) = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 164);
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v26[12], &v26[6]);
        v20 = &v26[12];
        if ( !LODWORD(v26[6]) )
          v20 = (_OWORD *)*((_QWORD *)&v26[6] + 1);
        LODWORD(v26[9]) |= 1u;
        *((_QWORD *)&v26[6] + 1) = v20;
      }
      v19 = a2;
      if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
      {
        HIDWORD(v26[11]) |= 4u;
        v14 = 2;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 32) & 0x100000) != 0 )
      DWORD2(v26[4]) = 1;
    if ( a8 )
      v26[10] = *a8;
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v26[15])) == 0 )
    {
      LODWORD(v26[16]) = a9;
      if ( a10 )
      {
        v21 = a10[1];
        *(_OWORD *)((char *)&v26[16] + 8) = *a10;
        v22 = a10[2];
        *(_OWORD *)((char *)&v26[17] + 8) = v21;
        v23 = a10[3];
        *(_OWORD *)((char *)&v26[18] + 8) = v22;
        *(_OWORD *)((char *)&v26[19] + 8) = v23;
      }
      LOBYTE(v19) = v14;
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v26, v19, a11);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v26[5] + 8);
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v26[15] + 1);
  *((_QWORD *)&v26[15] + 1) = 0LL;
  LODWORD(v26[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound");
  return IndexingIdInfoFromAleEndpt;
}
