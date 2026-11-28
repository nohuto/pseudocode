/*
 * XREFs of IPsecHandleSALookupFailure @ 0x1C01FBC78
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C001E4D4 (WfpGetNetBufferListCorrelationGuid.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C0179F58 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01FA2E8 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C01FAB90 (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecPendOrCopyPacket @ 0x1C0200C28 (IPSecPendOrCopyPacket.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0201924 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C0201AF8 (IPsecCreatePktPendCtxt.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  int v10; // edx
  int v11; // esi
  unsigned int v12; // r15d
  int v13; // r12d
  __int64 v14; // rdi
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  unsigned __int8 v20; // r8
  int v21; // ecx
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  void *v23; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  PVOID v26; // [rsp+50h] [rbp-20h] BYREF
  __int128 v27; // [rsp+58h] [rbp-18h] BYREF

  v25 = a2;
  v10 = 0;
  v24 = a8;
  v22 = 0LL;
  if ( !(_DWORD)a5 || (v11 = 1, a4) )
    v11 = 0;
  if ( !a7 || (v12 = 1, a6) )
    v12 = 0;
  v18 = *(_DWORD *)a3;
  v13 = 0;
  v19 = *(_QWORD *)(a3 + 96);
  v23 = 0LL;
  if ( (v18 & 0x80u) != 0 )
    v11 = 0;
  if ( (v18 & 0x40000) != 0 )
    v12 = 0;
  if ( v12 )
  {
    if ( (v18 & 0x10000) != 0 )
    {
      v12 = 0;
    }
    else if ( (v18 & 0x20000) == 0 )
    {
      goto LABEL_53;
    }
  }
  if ( !v11 )
    goto LABEL_26;
  if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
    || !v19
    || (v21 = *(_DWORD *)(v19 + 168), (v21 & 2) == 0) && (*(_DWORD *)(v19 + 32) & 0x100000) != 0
    || ((unsigned __int8)v21 & v20) != 0
    || (*(_DWORD *)(v19 + 36) & 0x80u) != 0 )
  {
    v11 = (unsigned int)IPsecVerifyPerConnectionThrottle(v19) != 0 ? v11 : 0;
    goto LABEL_26;
  }
LABEL_53:
  v11 = v10;
LABEL_26:
  WfpGetNetBufferListCorrelationGuid(*a1, &v27);
  v14 = IPSecInitiateKeyingWhenNoSaPresent(a3, v11, v12, v19, (__int64)&v27, &v22);
  if ( v14 )
    goto LABEL_13;
  if ( v11 && v19 )
  {
    _InterlockedExchange64((volatile __int64 *)(v19 + 152), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v19 + 168), 2u);
    IPSecUpdateFlowHandleStateOnSa(v19, v22);
  }
  if ( !a6 && a7 )
  {
    if ( (*(_DWORD *)a3 & 0x10000) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
  {
    if ( v19 )
    {
      v17 = *(_DWORD *)(v19 + 168);
      if ( (v17 & 1) == 0 && (v17 & 4) == 0 )
      {
LABEL_8:
        *v24 = 0;
        v13 = 1;
      }
    }
  }
LABEL_9:
  if ( !v22 )
  {
    if ( v13 )
      return WfpErrorToNtStatus(v14);
    v14 = WfpReportAppErrorAsNtStatus(v16, (int)"IPsecHandleSALookupFailure", -1073741608);
LABEL_12:
    if ( !v14 )
      goto LABEL_23;
    goto LABEL_13;
  }
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(v22 + 216);
  if ( v13 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v19 )
      _InterlockedOr((volatile signed __int32 *)(v19 + 168), 0x100u);
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids, *a1);
  }
  v14 = IPsecCreatePktPendCtxt(*a1, v25, &v23);
  if ( v14 )
  {
LABEL_13:
    v26 = v23;
    WfpNamedPoolFree(0x70617049u, &v26);
    goto LABEL_23;
  }
  v14 = IPSecPendOrCopyPacket(a1, &v23, v12, v22);
  if ( v14 )
    goto LABEL_12;
LABEL_23:
  if ( v22 )
    IPSecDeRefSa(22LL, &v22);
  return WfpErrorToNtStatus(v14);
}
