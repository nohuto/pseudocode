/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C0216714
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C007A208 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecGetFilterEnumHandle @ 0x1C017CEE8 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C017D590 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0219308 (IPsecGetTunnelEndpointsFromProviderContext.c)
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
  __int64 v13; // rdx
  int v14; // r12d
  int v15; // r13d
  _QWORD *v16; // rdi
  int v17; // r14d
  _QWORD *v18; // rsi
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rcx
  int v23; // eax
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v28; // [rsp+30h] [rbp-59h] BYREF
  __int64 v29; // [rsp+38h] [rbp-51h] BYREF
  __int64 v30; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v31[28]; // [rsp+50h] [rbp-39h] BYREF
  int v32; // [rsp+D8h] [rbp+4Fh] BYREF

  v28 = 0LL;
  v32 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v11 = 0;
  v12 = 0;
  memset(v31, 0, 0x40uLL);
  if ( a1 )
  {
    v14 = gIPSecOutboundTransportV6CalloutId;
    v15 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v14 = gIPSecOutboundTransportV4CalloutId;
    v15 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v32, (__int64)&v28) )
    goto LABEL_30;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v31);
  if ( v28 )
  {
    v16 = a7;
    v17 = -1;
    v18 = a5;
    do
    {
      NextFilter = KfdGetNextFilter(&v28, &v30, &v29);
      v20 = v28;
      if ( NextFilter == -2147483622 )
        v20 = 0LL;
      v28 = v20;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
LABEL_30:
        if ( v28 )
          KfdFreeEnumHandle();
        return v11;
      }
      v21 = v29;
      if ( v17 == *(_DWORD *)(v29 + 52) )
      {
        if ( v12 )
        {
          KfdDerefFilterContext(v29);
          continue;
        }
      }
      else
      {
        v12 = 0;
        v17 = *(_DWORD *)(v29 + 52);
      }
      v22 = v30;
      if ( (*(_DWORD *)(v30 + 40) & 0x4000) != 0 )
      {
        v23 = *(_DWORD *)(v30 + 44);
        if ( v23 != v14 || *v18 )
        {
          if ( v23 == v15 && !*v16 )
          {
            v25 = *(_QWORD *)(v30 + 56);
            v26 = a8;
            *v16 = *(_QWORD *)(v30 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v25, v31, 0LL, v26) )
              goto LABEL_30;
            v21 = v29;
            v22 = v30;
            v11 = 1;
            v12 = 1;
          }
        }
        else
        {
          v24 = a6;
          *v18 = *(_QWORD *)v30;
          *v24 = *(_QWORD *)(v22 + 48);
          v11 = 1;
          v12 = 1;
        }
      }
      if ( (*(_DWORD *)(v22 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v22, v22) )
        v12 = 1;
      KfdDerefFilterContext(v21);
      if ( *v18 && *v16 )
        goto LABEL_30;
    }
    while ( v28 );
  }
  return v11;
}
