/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00AA318 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C018C1AC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02247A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C02248B4 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C02249A4 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C022884C (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C022ABB0 (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C02307BC (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0232830 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0232A08 (IPSecReleaseWriteLockHashTable.c)
 */

unsigned int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // r15
  int v8; // edi
  int v10; // ebx
  unsigned __int16 v11; // ax
  int v12; // r13d
  unsigned int *result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // rbx
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[64]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v29[112]; // [rsp+D8h] [rbp-30h] BYREF
  int v30; // [rsp+158h] [rbp+50h] BYREF
  int v31; // [rsp+160h] [rbp+58h] BYREF
  __int64 v32; // [rsp+168h] [rbp+60h]
  __int64 v33; // [rsp+170h] [rbp+68h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v7 = 0LL;
  v8 = a3;
  v24 = 0LL;
  v26 = 0LL;
  v10 = a4;
  memset(v28, 0, sizeof(v28));
  v22 = 0LL;
  v23 = 0LL;
  memset(v29, 0, 0x40uLL);
  v25 = 0LL;
  v11 = 16;
  v12 = 0;
  LODWORD(v21) = 1;
  v27 = 0LL;
  v30 = 0;
  if ( a1 )
    v11 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v11) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v25);
  if ( v25 )
    IPSecDerefNsConnEntry(v15, &v25);
  v16 = IPSecDetermineSecureFilterMatch(
          a1,
          v14,
          v8,
          v10,
          (__int64)&v24,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)v29,
          (__int64)&v21);
  v18 = a7;
  v19 = a6;
  if ( !v16 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v17, (int)"IpSecLookupApplicableOverheadToTcpConnection", -1073741275);
    goto LABEL_20;
  }
  if ( v24 )
  {
    IPSecGetFilterFromNLTLInfo(a1, v32, v33, a5, (__int64)v28, (__int64)&v30);
    v12 = v30;
  }
  IPSecAcquireReadLockHashTable(&v31);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (unsigned int)v28,
    v12,
    v24,
    (__int64)v29,
    v21,
    v26,
    (__int64)&v22,
    (__int64)&v23);
  if ( v22 )
    IPSecRefOffloadParams(15LL);
  if ( v23 )
    IPSecRefOffloadParams(15LL);
  IPSecReleaseWriteLockHashTable(&v31);
  v20 = IPsecCalculateSaOverHead(a1, v24, v26, a5, v27, v22, v23);
  if ( v19 <= v20 )
  {
    *v18 = v19;
LABEL_20:
    if ( v7 )
      *v18 = v19;
    goto LABEL_22;
  }
  *v18 = v19 - v20;
LABEL_22:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d12bd9938eef37968f62935cd48bd11f_Traceguids, v19, *v18);
  }
  result = (unsigned int *)IPSecTraceFilter(v28, 4LL);
  if ( v22 )
    result = (unsigned int *)IPSecDeRefSa(15LL, &v22);
  if ( v23 )
    return (unsigned int *)IPSecDeRefSa(15LL, &v23);
  return result;
}
