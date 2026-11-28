/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x1C0218700
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C0221800 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C02223A8 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C02223FC (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0222B08 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecOutboundTunnelFwdPathProcessing(
        _WORD *a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 updated; // rbx
  int v8; // ebp
  unsigned int v9; // r14d
  int v10; // r13d
  int v12; // r12d
  int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rax

  updated = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v12 = **(_DWORD **)(*(_QWORD *)(a3 + 56) + 72LL);
  *a7 = 0;
  *(_DWORD *)a4 |= 0x80800u;
  v13 = gIPsecFwdStateTrackingEnabledV6;
  if ( *a1 == 8 )
    v13 = gIPsecFwdStateTrackingEnabledV4;
  if ( v13 )
  {
    if ( !*(_DWORD *)(a6 + 88) )
    {
      updated = IPsecParseFwdPkt(a2);
      if ( updated )
        goto LABEL_29;
      v14 = IPsecLookupFwdState(a6);
      *a5 = v14;
      if ( v14 )
      {
        updated = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL);
        if ( updated )
          goto LABEL_29;
      }
    }
    if ( *a5 )
    {
      v8 = *(_DWORD *)(*a5 + 288) & 1;
      if ( (*(_DWORD *)(*a5 + 288) & 2) != 0 )
        v9 = 1;
    }
    if ( (v12 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a6)
      || (v12 & 0x1000) != 0 && *(_DWORD *)a6 == 6 && *(_BYTE *)(a6 + 56) == 58 )
    {
      v10 = 1;
      *a7 = 1;
    }
    else if ( (v12 & 0x400) == 0 || v9 || v8 || *(_DWORD *)(a6 + 84) )
    {
      v9 = 1;
    }
    else
    {
      *(_DWORD *)a4 |= 0x10000u;
    }
    v15 = *a5;
    if ( *a5 )
      goto LABEL_27;
    if ( !v10 && (updated = IPsecCreateFwdState(a6, v9, 0LL, a5)) != 0 )
    {
LABEL_29:
      WfpReportErrorIPSec(updated, "IPSecOutboundTunnelFwdPathProcessing");
    }
    else
    {
      v15 = *a5;
      if ( *a5 )
      {
LABEL_27:
        *(_QWORD *)(a4 + 600) = v15;
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 212));
      }
    }
  }
  return updated;
}
