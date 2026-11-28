/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C0084768 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0079DDC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01FF608 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C01FF70C (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C01FF7D8 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0202994 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecTraceFilter @ 0x1C0208498 (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C02094B4 (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C020B3E0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C020B4C8 (IPSecReleaseReadLockHashTable.c)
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
  int v12; // r12d
  unsigned int *result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // rbx
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v22; // [rsp+50h] [rbp-99h] BYREF
  __int64 v23; // [rsp+58h] [rbp-91h] BYREF
  __int64 v24; // [rsp+60h] [rbp-89h] BYREF
  __int64 v25; // [rsp+68h] [rbp-81h] BYREF
  __int64 v26; // [rsp+70h] [rbp-79h] BYREF
  _BYTE v27[64]; // [rsp+78h] [rbp-71h] BYREF
  _BYTE v28[112]; // [rsp+B8h] [rbp-31h] BYREF
  int v29; // [rsp+138h] [rbp+4Fh] BYREF
  int v30; // [rsp+140h] [rbp+57h] BYREF
  __int64 v31; // [rsp+148h] [rbp+5Fh]
  __int64 v32; // [rsp+150h] [rbp+67h]

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v7 = 0LL;
  v8 = a3;
  v23 = 0LL;
  v25 = 0LL;
  v10 = a4;
  memset(v27, 0, sizeof(v27));
  v21 = 0LL;
  v22 = 0LL;
  memset(v28, 0, 0x40uLL);
  v24 = 0LL;
  v11 = 16;
  v12 = 0;
  v26 = 0LL;
  v29 = 0;
  if ( a1 )
    v11 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v11) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v24);
  if ( v24 )
    IPSecDerefNsConnEntry(v15, &v24);
  v16 = IPSecDetermineSecureFilterMatch(a1, v14, v8, v10, (__int64)&v23, (__int64)&v26, (__int64)&v25, (__int64)v28);
  v18 = a7;
  v19 = a6;
  if ( !v16 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v17, "IpSecLookupApplicableOverheadToTcpConnection", 3221226021LL);
    goto LABEL_20;
  }
  if ( v23 )
  {
    IPSecGetFilterFromNLTLInfo(a1, v31, v32, a5, (__int64)v27, (__int64)&v29);
    v12 = v29;
  }
  IPSecAcquireReadLockHashTable(&v30);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (unsigned int)v27,
    v12,
    v23,
    (__int64)v28,
    v25,
    (__int64)&v21,
    (__int64)&v22);
  if ( v21 )
    IPSecRefOffloadParams(15LL, v21);
  if ( v22 )
    IPSecRefOffloadParams(15LL, v22);
  IPSecReleaseReadLockHashTable(&v30);
  v20 = IPsecCalculateSaOverHead(a1, v23, v25, a5, v26, v21, v22);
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
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_0302733e6f1737af92d3168529a1993e_Traceguids, v19, *v18);
  }
  result = (unsigned int *)IPSecTraceFilter(v27, 4LL);
  if ( v21 )
    result = (unsigned int *)IPSecDeRefSa(15LL, &v21);
  if ( v22 )
    return (unsigned int *)IPSecDeRefSa(15LL, &v22);
  return result;
}
