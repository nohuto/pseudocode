/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C022884C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C0186940 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0189C38 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C018A2E0 (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C018BB3C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C022F1DC (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // r13d
  _QWORD *v17; // rdi
  int v18; // r14d
  _QWORD *v19; // rsi
  int NextFilter; // eax
  __int64 v21; // rcx
  __int64 v22; // r11
  __int64 v23; // r10
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // [rsp+30h] [rbp-59h] BYREF
  __int64 v31; // [rsp+38h] [rbp-51h] BYREF
  __int64 v32; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v33[28]; // [rsp+50h] [rbp-39h] BYREF
  int v34; // [rsp+D8h] [rbp+4Fh] BYREF

  v30 = 0LL;
  v34 = 0;
  v32 = 0LL;
  v31 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v33, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v15 = gIPSecOutboundTransportV6CalloutId;
    v16 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v15 = gIPSecOutboundTransportV4CalloutId;
    v16 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, v14, (__int64)a3, a4, (__int64)&v34, (__int64)&v30) )
    goto LABEL_32;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v33);
  if ( v30 )
  {
    v17 = a7;
    v18 = -1;
    v19 = a5;
    do
    {
      NextFilter = KfdGetNextFilter(&v30, &v31, &v32);
      v21 = v30;
      if ( NextFilter == -2147483622 )
        v21 = 0LL;
      v30 = v21;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v21, (int)"KfdGetNextFilter", NextFilter);
LABEL_32:
        if ( v30 )
          KfdFreeEnumHandle();
        return v12;
      }
      v22 = v32;
      if ( v18 == *(_DWORD *)(v32 + 60) )
      {
        if ( v13 )
        {
          KfdDerefFilterContext(v32);
          continue;
        }
      }
      else
      {
        v13 = 0;
        v18 = *(_DWORD *)(v32 + 60);
      }
      v23 = v31;
      if ( (*(_DWORD *)(v31 + 40) & 0x4000) != 0 )
      {
        v24 = *(_DWORD *)(v31 + 44);
        if ( v24 != v15 || *v19 )
        {
          if ( v24 == v16 && !*v17 )
          {
            v26 = a8;
            v27 = *(_QWORD *)(v31 + 56);
            *v17 = *(_QWORD *)(v31 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v27, v33, 0LL, v26) )
              goto LABEL_32;
            if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v31 + 56)) )
            {
              v21 = *(unsigned int *)(*(_QWORD *)(v28 + 72) + 108LL);
              *a9 = v21;
            }
            v22 = v32;
            v12 = 1;
            v13 = 1;
          }
        }
        else
        {
          v25 = a6;
          *v19 = *(_QWORD *)v31;
          *v25 = *(_QWORD *)(v23 + 48);
          v21 = 1LL;
          v12 = 1;
          v13 = 1;
        }
      }
      if ( (*(_DWORD *)(v23 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v21, v23) )
        v13 = 1;
      KfdDerefFilterContext(v22);
      if ( *v19 && *v17 )
        goto LABEL_32;
    }
    while ( v30 );
  }
  return v12;
}
