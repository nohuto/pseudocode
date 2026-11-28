/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C01F1884
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C007DFE4 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetFilterEnumHandle @ 0x1C016A3C0 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C016AA84 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C01F42B0 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8)
{
  unsigned int v11; // r15d
  int v12; // ebx
  int v13; // r12d
  int v14; // r13d
  _QWORD *v15; // rsi
  __int16 v16; // r14
  _QWORD *v17; // rdi
  int NextFilter; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v26; // [rsp+30h] [rbp-59h] BYREF
  __int64 v27; // [rsp+38h] [rbp-51h] BYREF
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v29[28]; // [rsp+50h] [rbp-39h] BYREF
  int v30; // [rsp+D8h] [rbp+4Fh] BYREF

  v26 = 0LL;
  v30 = 0;
  v28 = 0LL;
  v27 = 0LL;
  memset(v29, 0, 64);
  v11 = 0;
  v12 = 0;
  if ( a1 )
  {
    v13 = gIPSecOutboundTransportV6CalloutId;
    v14 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v13 = gIPSecOutboundTransportV4CalloutId;
    v14 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, a2, (__int64)a3, a4, (__int64)&v30, (__int64)&v26) )
    goto LABEL_30;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v29);
  if ( v26 )
  {
    v15 = a7;
    v16 = -1;
    v17 = a5;
    do
    {
      NextFilter = KfdGetNextFilter(&v26, &v27, &v28);
      v19 = v26;
      if ( NextFilter == -2147483622 )
        v19 = 0LL;
      v26 = v19;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v19, (int)"KfdGetNextFilter", NextFilter);
LABEL_30:
        if ( v26 )
          KfdFreeEnumHandle();
        return v11;
      }
      v20 = v27;
      if ( v16 == *(_WORD *)(v27 + 24) )
      {
        if ( v12 )
        {
          KfdDerefFilterContext(v28);
          continue;
        }
      }
      else
      {
        v12 = 0;
        v16 = *(_WORD *)(v27 + 24);
      }
      if ( (*(_DWORD *)(v27 + 40) & 0x4000) != 0 )
      {
        v21 = *(_DWORD *)(v27 + 44);
        if ( v21 != v13 || *v17 )
        {
          if ( v21 == v14 && !*v15 )
          {
            v23 = *(_QWORD *)(v27 + 56);
            v24 = a8;
            *v15 = *(_QWORD *)(v27 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v23, v29, 0LL, v24) )
              goto LABEL_30;
            v20 = v27;
            v11 = 1;
            v12 = 1;
          }
        }
        else
        {
          v22 = a6;
          *v17 = *(_QWORD *)v27;
          *v22 = *(_QWORD *)(v20 + 48);
          v11 = 1;
          v12 = 1;
        }
      }
      if ( (*(_DWORD *)(v20 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v20, v20) )
        v12 = 1;
      KfdDerefFilterContext(v28);
      if ( *v17 && *v15 )
        goto LABEL_30;
    }
    while ( v26 );
  }
  return v11;
}
