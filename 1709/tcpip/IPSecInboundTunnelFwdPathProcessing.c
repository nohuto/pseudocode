/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x1C022D208
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02354A8 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C0236050 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C02360A4 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0236694 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  __int64 v9; // r13
  __int64 SecurityContext; // r14
  int v11; // esi
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // esi
  __int64 updated; // rax
  BOOL v17; // edx
  int v18; // esi

  FwdState = 0LL;
  v9 = 0LL;
  *a6 = 0;
  SecurityContext = IpSecGetSecurityContext((__int64)a2);
  if ( (*(_DWORD *)SecurityContext & 0x4000000) != 0 )
    *(_DWORD *)SecurityContext |= 0x2000000u;
  v11 = *(_DWORD *)SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 0x10000000) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    LOBYTE(v13) = 0;
    if ( *(_DWORD *)(v12 + 144) == 3 )
      v13 = *(_DWORD *)(v12 + 152);
    *(_BYTE *)(SecurityContext + 488) = (v13 & 0x40) != 0;
  }
  v14 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  v15 = v11 & 8;
  if ( *(_WORD *)a1 == 8 )
    v14 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v14 )
  {
    if ( v15 )
      return FwdState;
    goto LABEL_11;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2);
    if ( FwdState )
      goto LABEL_40;
    *a4 = IPsecLookupFwdState(a5);
  }
  v14 = *a4;
  v17 = !*a4 || (*(_DWORD *)(v14 + 288) & 1) != 0;
  if ( !v15 )
  {
    if ( !v14 || (*(_DWORD *)(v14 + 288) & 2) == 0 )
    {
      if ( (v14 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL), v18 = *(_DWORD *)v14, (*(_DWORD *)v14 & 0x400) != 0) && !v17
        || (v18 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
        || (v18 & 0x1000) != 0 && *(_DWORD *)a5 == 6 && *(_BYTE *)(a5 + 56) == 58 )
      {
        *a6 = 1;
      }
    }
    if ( !*a6 )
    {
LABEL_11:
      _InterlockedIncrement(&dword_1C01F2CB4);
      updated = WfpReportAppErrorAsNtStatus(v14, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  v9 = *(_QWORD *)(SecurityContext + 560);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 288) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v14 + 288), 2u);
    goto LABEL_36;
  }
  FwdState = IPsecCreateFwdState(a5, 1LL, *(_QWORD *)(SecurityContext + 560), a4);
  if ( FwdState )
  {
LABEL_40:
    WfpReportErrorIPSec(FwdState, "IPSecInboundTunnelFwdPathProcessing");
    return FwdState;
  }
LABEL_36:
  if ( !*a4 )
    goto LABEL_39;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v9);
LABEL_38:
  FwdState = updated;
LABEL_39:
  if ( FwdState )
    goto LABEL_40;
  return FwdState;
}
