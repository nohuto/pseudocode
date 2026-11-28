/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x1C022E150
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02354A8 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C0236050 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C02360A4 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0236694 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecOutboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 updated; // rdi
  int v8; // ebp
  unsigned int v9; // r15d
  int v10; // r13d
  int v14; // r12d
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax

  updated = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v14 = **(_DWORD **)(*(_QWORD *)(a3 + 56) + 72LL);
  *a7 = 0;
  v15 = *(_DWORD *)a4 | 0x80800;
  *(_DWORD *)a4 = v15;
  if ( (v15 & 0x4000000) != 0 )
    *(_DWORD *)a4 = v15 | 0x2000000;
  if ( (*(_DWORD *)a4 & 0x10000000) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    LOBYTE(v17) = 0;
    if ( *(_DWORD *)(v16 + 144) == 3 )
      v17 = *(_DWORD *)(v16 + 152);
    *(_BYTE *)(a4 + 612) = (v17 & 0x40) != 0;
  }
  v18 = gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v18 = gIPsecFwdStateTrackingEnabledV4;
  if ( v18 )
  {
    if ( !*(_DWORD *)(a6 + 88) )
    {
      updated = IPsecParseFwdPkt(a2);
      if ( updated )
        goto LABEL_35;
      v19 = IPsecLookupFwdState(a6);
      *a5 = v19;
      if ( v19 )
      {
        updated = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL);
        if ( updated )
          goto LABEL_35;
      }
    }
    if ( *a5 )
    {
      v8 = *(_DWORD *)(*a5 + 288) & 1;
      if ( (*(_DWORD *)(*a5 + 288) & 2) != 0 )
        v9 = 1;
    }
    if ( (v14 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a6)
      || (v14 & 0x1000) != 0 && *(_DWORD *)a6 == 6 && *(_BYTE *)(a6 + 56) == 58 )
    {
      v10 = 1;
      *a7 = 1;
    }
    else if ( (v14 & 0x400) == 0 || v9 || v8 || *(_DWORD *)(a6 + 84) )
    {
      v9 = 1;
    }
    else
    {
      *(_DWORD *)a4 |= 0x10000u;
    }
    v20 = *a5;
    if ( *a5 )
      goto LABEL_33;
    if ( !v10 && (updated = IPsecCreateFwdState(a6, v9, 0LL, a5)) != 0 )
    {
LABEL_35:
      WfpReportErrorIPSec(updated, "IPSecOutboundTunnelFwdPathProcessing");
    }
    else
    {
      v20 = *a5;
      if ( *a5 )
      {
LABEL_33:
        *(_QWORD *)(a4 + 600) = v20;
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 212));
      }
    }
  }
  return updated;
}
