/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C017D2E4
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CF10 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C007A208 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecGetFilterEnumHandle @ 0x1C017CEE8 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C017D590 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0219308 (IPsecGetTunnelEndpointsFromProviderContext.c)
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
  int v11; // r15d
  __int64 v12; // rdx
  int v13; // r12d
  int v14; // r13d
  int v15; // esi
  int v16; // r14d
  int NextFilter; // eax
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  int v23; // edi
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  _QWORD *v31; // [rsp+68h] [rbp-98h]
  _QWORD *v32; // [rsp+70h] [rbp-90h]
  _DWORD v33[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[64]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v35[36]; // [rsp+100h] [rbp+0h] BYREF

  v30 = a5;
  v31 = a6;
  v9 = 1;
  v32 = a7;
  v26 = 0LL;
  v29 = 0;
  v11 = 0;
  v25 = 0LL;
  v28 = 0LL;
  memset(v35, 0, 0x118uLL);
  memset(v34, 0, sizeof(v34));
  memset(v33, 0, sizeof(v33));
  v27 = 0;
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
  if ( !IPSecGetFilterEnumHandle(a1, v12, (__int64)a3, a4, (__int64)&v29, (__int64)&v26) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v33);
    v35[4] = *(_QWORD *)(v30 + 72);
    if ( v26 )
    {
      v15 = -1;
      v16 = 0;
      while ( 1 )
      {
        NextFilter = KfdGetNextFilter(&v26, &v28, &v25);
        v18 = v26;
        if ( NextFilter == -2147483622 )
          v18 = 0LL;
        v26 = v18;
        if ( NextFilter )
        {
          WfpReportSysErrorAsNtStatus(v18, (int)"KfdGetNextFilter", NextFilter);
          goto LABEL_35;
        }
        v19 = v25;
        if ( v15 == *(_DWORD *)(v25 + 52) )
        {
          if ( v11 )
          {
            KfdDerefFilterContext(v25);
            goto LABEL_29;
          }
        }
        else
        {
          v11 = 0;
          v15 = *(_DWORD *)(v25 + 52);
        }
        v20 = v28;
        if ( (*(_DWORD *)(v28 + 40) & 0x4000) != 0 )
        {
          v21 = *(_DWORD *)(v28 + 44);
          if ( v21 != v13 || v16 )
          {
            if ( v21 != v14 || v27 )
            {
              if ( (unsigned int)KfdIsActiveCallout(v25, v35) )
              {
                v9 = 0;
                break;
              }
            }
            else
            {
              v22 = *(_QWORD *)(v28 + 48);
              v27 = 1;
              *v32 = v22;
              if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v20 + 56), v33, 0LL, v34) )
                goto LABEL_35;
            }
            v20 = v28;
            v19 = v25;
          }
          else
          {
            v16 = 1;
            *v31 = *(_QWORD *)v28;
          }
        }
        v23 = *(_DWORD *)(v20 + 40);
        if ( (v23 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v20, v20) )
        {
          if ( v23 == 4097 )
          {
            v9 = 0;
            goto LABEL_33;
          }
          v11 = 1;
        }
        KfdDerefFilterContext(v19);
LABEL_29:
        v25 = 0LL;
        if ( !v26 )
          return v9;
      }
    }
    v19 = v25;
LABEL_33:
    if ( v19 )
    {
      KfdDerefFilterContext(v19);
      v25 = 0LL;
    }
  }
LABEL_35:
  if ( v26 )
    KfdFreeEnumHandle();
  return v9;
}
