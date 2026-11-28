/*
 * XREFs of IPsecHandleSALookupFailure @ 0x1C0211CFC
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C007A490 (WfpGetNetBufferListCorrelationGuid.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C017FDE4 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0210A10 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C0210BDC (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecPendOrCopyPacket @ 0x1C0214894 (IPSecPendOrCopyPacket.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0215618 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C02157F8 (IPsecCreatePktPendCtxt.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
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
  int v9; // r8d
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r15d
  int v18; // eax
  int v19; // edx
  int v20; // esi
  __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // r12d
  __int16 v24; // r10
  int v25; // ecx
  int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  void *v28; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v29; // [rsp+40h] [rbp-30h]
  __int64 v30; // [rsp+48h] [rbp-28h]
  PVOID v31; // [rsp+50h] [rbp-20h] BYREF
  __int128 v32; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0;
  v30 = a2;
  v29 = a8;
  v27 = 0LL;
  if ( !(_DWORD)a5 || (v11 = 1, a4) )
    v11 = 0;
  if ( !a7 || (v12 = 1, a6) )
    v12 = 0;
  v19 = *(_DWORD *)a3;
  v20 = 0;
  v21 = *(_QWORD *)(a3 + 96);
  v17 = 0;
  v28 = 0LL;
  if ( (v19 & 0x80u) == 0 )
    v20 = v11;
  v22 = 0;
  if ( (v19 & 0x40000) == 0 )
    v22 = v12;
  v23 = v22;
  if ( v22 )
  {
    if ( (v19 & 0x10000) != 0 )
    {
      v23 = 0;
    }
    else if ( (v19 & 0x20000) == 0 )
    {
LABEL_51:
      v20 = v9;
      goto LABEL_23;
    }
  }
  if ( v20 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
      || !v21
      || ((v25 = *(_DWORD *)(v21 + 168), (v25 & 2) != 0)
        ? (v26 = v9)
        : (v26 = *(_DWORD *)&v24 & (*(_DWORD *)(v21 + 32) >> 20)),
          v26 || ((unsigned __int8)v25 & (unsigned __int8)v24) != 0 || (*(_DWORD *)(v21 + 36) & 0x80u) != 0) )
    {
      v20 &= -((unsigned int)IPsecVerifyPerConnectionThrottle(v21) != 0);
      goto LABEL_23;
    }
    goto LABEL_51;
  }
LABEL_23:
  WfpGetNetBufferListCorrelationGuid(*a1, &v32);
  v13 = IPSecInitiateKeyingWhenNoSaPresent(a3, v20, v23, v21, (__int64)&v32, &v27);
  if ( v13 )
    goto LABEL_10;
  if ( v20 && v21 )
  {
    _InterlockedExchange64((volatile __int64 *)(v21 + 152), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v21 + 168), 2u);
    IPSecUpdateFlowHandleStateOnSa(v21, v27);
  }
  if ( a6 || !a7 )
  {
    if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
    {
      if ( v21 )
      {
        v16 = *(_DWORD *)(v21 + 168);
        if ( (v16 & 1) == 0 && (v16 & 4) == 0 )
        {
          v15 = (__int64)v29;
          *v29 = 0;
          v17 = 1;
        }
      }
    }
  }
  else
  {
    v18 = *(_DWORD *)a3 & 0x10000;
    if ( v18 )
    {
      v15 = (__int64)v29;
      *v29 = 0;
    }
    LOBYTE(v17) = v18 != 0;
  }
  if ( !v27 )
  {
    if ( v17 )
      return WfpErrorToNtStatus(v13);
    v13 = WfpReportAppErrorAsNtStatus(v15, (int)"IPsecHandleSALookupFailure", -1073741608);
LABEL_9:
    if ( !v13 )
      goto LABEL_20;
    goto LABEL_10;
  }
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(v27 + 216);
  if ( v17 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v21 )
      _InterlockedOr((volatile signed __int32 *)(v21 + 168), 0x100u);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids, *a1);
  }
  v13 = IPsecCreatePktPendCtxt(*a1, v30, &v28);
  if ( v13 )
  {
LABEL_10:
    v31 = v28;
    WfpNamedPoolFree(0x70617049u, &v31);
    goto LABEL_20;
  }
  v13 = IPSecPendOrCopyPacket(a1, &v28, v23, v27);
  if ( v13 )
    goto LABEL_9;
LABEL_20:
  if ( v27 )
    IPSecDeRefSa(22LL, &v27);
  return WfpErrorToNtStatus(v13);
}
