/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x1C02047DC
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C020D144 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C020DC44 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C020DC90 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C020E370 (IPsecUpdateFwdStateForAllowedPkt.c)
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
  int v8; // r12d
  unsigned int v9; // ebp
  int v10; // r13d
  int v12; // r15d
  int v13; // r8d
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax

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
        goto LABEL_31;
      v14 = IPsecLookupFwdState(a6);
      *a5 = v14;
      if ( v14 )
      {
        updated = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL);
        if ( updated )
          goto LABEL_31;
      }
    }
    if ( *a5 )
    {
      v15 = *(_DWORD *)(*a5 + 288);
      if ( (v15 & 1) != 0 )
        v8 = 1;
      if ( (v15 & 2) != 0 )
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
    v16 = *a5;
    if ( *a5 )
      goto LABEL_29;
    if ( !v10 && (updated = IPsecCreateFwdState(a6, v9, 0LL, a5)) != 0 )
    {
LABEL_31:
      WfpReportErrorIPSec(updated, (int)"IPSecOutboundTunnelFwdPathProcessing");
    }
    else
    {
      v16 = *a5;
      if ( *a5 )
      {
LABEL_29:
        *(_QWORD *)(a4 + 600) = v16;
        _InterlockedAdd((volatile signed __int32 *)(v16 + 212), 1u);
      }
    }
  }
  return updated;
}
