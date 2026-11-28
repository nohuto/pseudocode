/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x1C0203BFC
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C0203724 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C020D144 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C020DC44 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C020DC90 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C020E370 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        _WORD *a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  __int64 v9; // r13
  _DWORD *SecurityContext; // rax
  _DWORD *v11; // r15
  BOOL v12; // esi
  __int64 v13; // rcx
  __int64 updated; // rax
  __int64 v15; // rdx
  BOOL v16; // r8d
  int v17; // esi

  FwdState = 0LL;
  v9 = 0LL;
  *a6 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  v11 = SecurityContext;
  v12 = !SecurityContext || (*SecurityContext & 8) == 0;
  v13 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  if ( *a1 == 8 )
    v13 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v13 )
  {
    if ( !v12 )
      return FwdState;
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2);
    if ( FwdState )
      goto LABEL_38;
    *a4 = IPsecLookupFwdState(a5);
  }
  v15 = *a4;
  v16 = !*a4 || (*(_DWORD *)(v15 + 288) & 1) != 0;
  if ( v12 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
    v17 = *(_DWORD *)v13;
    if ( (!v15 || (*(_DWORD *)(v15 + 288) & 2) == 0)
      && ((v17 & 0x400) != 0 && !v16
       || (v17 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
       || (v17 & 0x1000) != 0 && *(_DWORD *)a5 == 6 && *(_BYTE *)(a5 + 56) == 58) )
    {
      *a6 = 1;
    }
    if ( !*a6 )
    {
LABEL_9:
      _InterlockedIncrement(&dword_1C01CBC34);
      updated = WfpReportAppErrorAsNtStatus(v13, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_36;
    }
    goto LABEL_34;
  }
  v9 = *((_QWORD *)v11 + 61);
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 288) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 288), 2u);
    goto LABEL_34;
  }
  FwdState = IPsecCreateFwdState(a5, 1LL, *((_QWORD *)v11 + 61), a4);
  if ( FwdState )
  {
LABEL_38:
    WfpReportErrorIPSec(FwdState, (int)"IPSecInboundTunnelFwdPathProcessing");
    return FwdState;
  }
LABEL_34:
  if ( !*a4 )
    goto LABEL_37;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v9);
LABEL_36:
  FwdState = updated;
LABEL_37:
  if ( FwdState )
    goto LABEL_38;
  return FwdState;
}
