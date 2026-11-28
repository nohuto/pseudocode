/*
 * XREFs of IPSecGetTunnelInfoFromIPInformation @ 0x1C0177340
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPSecFindMatchingTunnelFilter @ 0x1C01770BC (IPSecFindMatchingTunnelFilter.c)
 */

__int64 __fastcall IPSecGetTunnelInfoFromIPInformation(
        unsigned __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int16 v9; // r14
  __int16 v10; // r15
  int v11; // esi
  __int16 v12; // bx
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r9
  _DWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r9
  int MatchingTunnelFilter; // eax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  _DWORD *v24; // rcx
  __int64 v27; // [rsp+50h] [rbp-59h] BYREF
  __int64 v28; // [rsp+58h] [rbp-51h] BYREF
  _DWORD *v29; // [rsp+60h] [rbp-49h]
  _QWORD v30[10]; // [rsp+68h] [rbp-41h] BYREF

  v29 = a3;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset(v30, 0, 0x48uLL);
  v28 = 0LL;
  v13 = 0;
  v27 = 0LL;
  v14 = 0;
  if ( a1 == 8 )
  {
    v9 = 0;
    v10 = 1;
    if ( a4 == 1 )
    {
      v11 = gIPSecForwardInboundTunnelV4CalloutId;
      goto LABEL_10;
    }
    v11 = gIPSecForwardOutboundTunnelV4CalloutId;
  }
  else
  {
    if ( a1 != 10 )
    {
      switch ( a1 )
      {
        case 0xCu:
          v11 = gIPSecInboundTunnelV4CalloutId;
          v10 = 2;
          break;
        case 0xEu:
          v11 = gIPSecInboundTunnelV6CalloutId;
          v10 = 2;
          break;
        case 0x10u:
          v11 = gIPSecOutboundTunnelV4CalloutId;
          v10 = 3;
          break;
        case 0x12u:
          v11 = gIPSecOutboundTunnelV6CalloutId;
          v9 = 1;
          v10 = 3;
          goto LABEL_10;
        default:
          goto LABEL_20;
      }
      v9 = 1;
LABEL_10:
      v12 = -24576;
      goto LABEL_20;
    }
    v9 = 0;
    v10 = 1;
    if ( a4 == 1 )
    {
      v11 = gIPSecForwardInboundTunnelV6CalloutId;
      goto LABEL_10;
    }
    v11 = gIPSecForwardOutboundTunnelV6CalloutId;
  }
  v12 = -28672;
LABEL_20:
  if ( a2 )
  {
    LOWORD(v30[0]) = v9;
    if ( *a2 == 4 )
    {
      LODWORD(v30[2]) = _byteswap_ulong(a2[1]);
      LODWORD(v30[1]) = 3;
    }
    else
    {
      LODWORD(v30[1]) = 11;
      v30[2] = a2 + 1;
    }
    HIDWORD(v30[0]) = 0;
    v14 = 1;
    v13 = 1;
  }
  v15 = v29;
  if ( v29 )
  {
    v16 = 3LL * v14;
    LODWORD(v30[v16 + 1]) = 11;
    LOWORD(v30[v16]) = v10;
    if ( *v15 == 4 )
    {
      LODWORD(v30[3 * v14 + 2]) = _byteswap_ulong(v15[1]);
      LODWORD(v30[3 * v14 + 1]) = 3;
    }
    else
    {
      LODWORD(v30[3 * v14 + 1]) = 11;
      v30[3 * v14 + 2] = v15 + 1;
    }
    HIDWORD(v30[3 * v14++]) = 0;
    ++v13;
  }
  if ( a5 )
  {
    ++v13;
    v17 = 3LL * v14;
    LOWORD(v30[v17]) = 0;
    LODWORD(v30[v17 + 1]) = 1;
    LOBYTE(v30[v17 + 2]) = a5;
    HIDWORD(v30[v17]) = 0;
  }
  MatchingTunnelFilter = IPSecFindMatchingTunnelFilter(a1, v11, v12, (__int64)v30, v13, &v28, &v27);
  v20 = MatchingTunnelFilter;
  if ( MatchingTunnelFilter )
  {
    WfpReportSysErrorAsNtStatus(v19, (int)"IPSecFindMatchingTunnelFilter", MatchingTunnelFilter);
  }
  else
  {
    v21 = v27;
    v22 = *(_QWORD *)(v27 + 56);
    v23 = *(_DWORD *)(v22 + 64);
    if ( v23 == 9 || v23 == 2 )
    {
      *(_QWORD *)a7 = *(_QWORD *)(v27 + 48);
      if ( !a6 )
      {
        v24 = *(_DWORD **)(v22 + 72);
        if ( v24[4] )
        {
          *(_DWORD *)(a7 + 8) = 6;
          *(_OWORD *)(a7 + 12) = *(_OWORD *)(v24 + 5);
          *(_DWORD *)(a7 + 28) = 6;
          *(_OWORD *)(a7 + 32) = *(_OWORD *)(v24 + 9);
        }
        else
        {
          *(_DWORD *)(a7 + 8) = 4;
          *(_DWORD *)(a7 + 12) = _byteswap_ulong(v24[5]);
          *(_DWORD *)(a7 + 28) = 4;
          *(_DWORD *)(a7 + 32) = _byteswap_ulong(v24[9]);
        }
      }
    }
  }
  if ( v28 )
    KfdDerefFilterContext(v28, v21);
  return v20;
}
