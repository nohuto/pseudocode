/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C017760C
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013E5D4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C001E29C (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0177210 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C01778C0 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02053B8 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v9; // ebx
  int v11; // esi
  __int64 v12; // rdx
  int v13; // r12d
  int v14; // r13d
  _QWORD *v15; // rdx
  __int16 v16; // di
  int v17; // r14d
  int v18; // r15d
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int16 v22; // ax
  int v23; // eax
  int v24; // r11d
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h]
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  _QWORD *v32; // [rsp+68h] [rbp-A0h]
  _QWORD *v33; // [rsp+70h] [rbp-98h]
  _DWORD v34[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v35[64]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v36[36]; // [rsp+F8h] [rbp-10h] BYREF

  v31 = a5;
  v32 = a6;
  v9 = 1;
  v33 = a7;
  v28 = 0LL;
  LODWORD(v30) = 0;
  v11 = 0;
  v26 = 0LL;
  v29 = 0LL;
  memset(v36, 0, 0x118uLL);
  memset(v35, 0, sizeof(v35));
  memset(v34, 0, sizeof(v34));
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
  if ( !IPSecGetFilterEnumHandle(a1, v12, (__int64)a3, a4, (__int64)&v30, (__int64)&v28) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v34);
    v36[4] = *(_QWORD *)(v31 + 72);
    if ( !v28 )
    {
LABEL_30:
      if ( v26 )
      {
        KfdDerefFilterContext(v26, v15);
        v26 = 0LL;
      }
      goto LABEL_32;
    }
    v16 = -1;
    v17 = 0;
    v18 = 0;
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v28, &v29, &v26);
      v20 = v28;
      if ( NextFilter == -2147483622 )
        v20 = 0LL;
      v28 = v20;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
        break;
      }
      v21 = v29;
      v22 = *(_WORD *)(v29 + 24);
      if ( v16 == v22 )
      {
        if ( v11 )
          goto LABEL_27;
      }
      else
      {
        WORD2(v27) = *(_WORD *)(v29 + 24);
        v11 = 0;
        v16 = v22;
      }
      if ( (*(_DWORD *)(v29 + 40) & 0x4000) != 0 )
      {
        v23 = *(_DWORD *)(v29 + 44);
        if ( v23 != v13 || v17 )
        {
          if ( v23 != v14 || v18 )
          {
            if ( (unsigned int)KfdIsActiveCallout(v26, v36) )
              goto LABEL_29;
          }
          else
          {
            *v33 = *(_QWORD *)(v29 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v21 + 56), v34, 0LL, v35) )
              break;
            v18 = 1;
          }
          v21 = v29;
        }
        else
        {
          v15 = v32;
          v17 = 1;
          *v32 = *(_QWORD *)v29;
        }
      }
      if ( (*(_DWORD *)(v21 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v21, v21) )
      {
        if ( v24 == 4097 )
        {
LABEL_29:
          v9 = 0;
          goto LABEL_30;
        }
        v11 = 1;
      }
LABEL_27:
      KfdDerefFilterContext(v26, v15);
      v26 = 0LL;
      if ( !v28 )
        return v9;
    }
  }
LABEL_32:
  if ( v28 )
    KfdFreeEnumHandle();
  return v9;
}
