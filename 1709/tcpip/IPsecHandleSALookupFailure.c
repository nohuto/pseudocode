/*
 * XREFs of IPsecHandleSALookupFailure @ 0x1C0227600
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpGetTickCount @ 0x1C0164E18 (WfpGetTickCount.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C018E51C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01B4034 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0225E0C (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C02263B8 (IPSecPendOrCopyPacket.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0227144 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C0227324 (IPsecCreatePktPendCtxt.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C0227F2C (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9)
{
  int v10; // r8d
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // esi
  __int64 v16; // rdi
  int v17; // r15d
  int v18; // eax
  int v19; // r13d
  __int16 v20; // r10
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v32; // [rsp+58h] [rbp-28h]
  __int64 v33; // [rsp+60h] [rbp-20h]
  __int128 v34; // [rsp+68h] [rbp-18h] BYREF

  v10 = 0;
  v31 = a6;
  v33 = a2;
  v32 = a9;
  v29 = 0LL;
  if ( !a5 || (v12 = 1, a4) )
    v12 = 0;
  if ( !a8 || (v13 = 1, a7) )
    v13 = 0;
  v14 = *(_DWORD *)a3;
  v15 = 0;
  v16 = *(_QWORD *)(a3 + 96);
  v17 = 0;
  v30 = 0LL;
  if ( (v14 & 0x80u) == 0 )
    v15 = v12;
  v18 = 0;
  if ( (v14 & 0x40000) == 0 )
    v18 = v13;
  v19 = v18;
  if ( v18 )
  {
    if ( (v14 & 0x10000) != 0 )
    {
      v19 = 0;
    }
    else if ( (v14 & 0x20000) == 0 )
    {
LABEL_20:
      v15 = v10;
      goto LABEL_26;
    }
  }
  if ( !v15 )
    goto LABEL_26;
  if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) && v16 )
  {
    v21 = *(_DWORD *)(v16 + 168);
    v22 = (v21 & 2) != 0 ? v10 : *(_DWORD *)&v20 & (*(_DWORD *)(v16 + 32) >> 20);
    if ( !v22 && ((unsigned __int8)v21 & (unsigned __int8)v20) == 0 && (*(_DWORD *)(v16 + 36) & 0x80u) == 0 )
      goto LABEL_20;
  }
  v15 &= -((unsigned int)IPsecVerifyPerConnectionThrottle(v16) != 0);
LABEL_26:
  WfpGetNetBufferListCorrelationGuid(*a1, &v34);
  v24 = IPSecInitiateKeyingWhenNoSaPresent(a3, v31, v15, v19, v16, (__int64)&v34, &v29);
  if ( !v24 )
  {
    if ( v15 && v16 )
    {
      _InterlockedExchange64((volatile __int64 *)(v16 + 152), WfpGetTickCount());
      _InterlockedOr((volatile signed __int32 *)(v16 + 168), 2u);
      IPSecUpdateFlowHandleStateOnSa(v16, v29);
    }
    if ( !a8 || a7 )
    {
      if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
      {
        if ( v16 )
        {
          v26 = *(_DWORD *)(v16 + 168);
          if ( (v26 & 1) == 0 && (v26 & 4) == 0 )
          {
            v23 = (__int64)v32;
            *v32 = 0;
            v17 = 1;
          }
        }
      }
    }
    else
    {
      v25 = *(_DWORD *)a3 & 0x10000;
      if ( v25 )
      {
        v23 = (__int64)v32;
        *v32 = 0;
      }
      LOBYTE(v17) = v25 != 0;
    }
    if ( !v29 )
    {
      if ( v17 )
        return WfpErrorToNtStatus(v24);
      v24 = WfpReportAppErrorAsNtStatus(v23, (int)"IPsecHandleSALookupFailure", -1073741608);
      goto LABEL_53;
    }
    *(_DWORD *)(a3 + 80) = *(_DWORD *)(v29 + 216);
    if ( v17 )
    {
      *(_DWORD *)a3 |= 0x2000u;
      if ( v16 )
        _InterlockedOr((volatile signed __int32 *)(v16 + 168), 0x100u);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
        *a1);
    }
    v27 = IPsecCreatePktPendCtxt(*a1, v33, &v30);
    LODWORD(v24) = v27;
    if ( !v27 )
    {
      v24 = IPSecPendOrCopyPacket(a1, &v30, v19, v29);
      if ( !v24 )
        goto LABEL_55;
LABEL_53:
      if ( !v24 )
        goto LABEL_55;
    }
  }
  v31 = v30;
  WfpNamedPoolFree(0x70617049u, (PVOID *)&v31);
LABEL_55:
  if ( v29 )
    IPSecDeRefSa(22LL, &v29);
  return WfpErrorToNtStatus(v24);
}
