/*
 * XREFs of IPSecSendSideAleProcessing @ 0x1C02011EC
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01466F4 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0147648 (WfpAleUpdateEndpointSaIds.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01757AC (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall IPSecSendSideAleProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 updated; // rdi
  int v6; // r15d
  int v7; // r14d
  int v8; // ebp
  __int32 v13; // ecx
  __int64 SecurityContext; // rax
  unsigned __int32 *v15; // rbp
  unsigned __int32 *v16; // r14
  unsigned __int16 v17; // r15
  __int16 v18; // si
  int v19; // eax
  __int64 v20; // rcx
  int v22; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int32 v23; // [rsp+54h] [rbp-34h] BYREF
  unsigned __int32 v24; // [rsp+58h] [rbp-30h] BYREF
  int v25; // [rsp+98h] [rbp+10h] BYREF

  updated = 0LL;
  v6 = 0;
  v25 = 0;
  v7 = 0;
  v22 = 0;
  v8 = 0;
  if ( a2 && a1 )
  {
    v13 = *(_DWORD *)(a2 + 220);
    if ( v13 != *(_DWORD *)(a1 + 264) )
    {
      if ( v13 != _InterlockedExchange((volatile __int32 *)(a1 + 264), v13) )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800000u);
      v8 = 1;
    }
    IPSecSetAleIPSecOutboundSecIdentityState(a2, a1, &v25, &v22);
    updated = WfpAleUpdateEndpointSaIds(a1, *(_QWORD *)(a2 + 320), *(_QWORD *)(a2 + 288), (_OWORD *)(a2 + 880));
    if ( updated )
      goto LABEL_25;
    if ( (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 168) & 8) == 0 )
        return updated;
      v6 = v25;
    }
    else
    {
      if ( !v25 && !v8 )
        return updated;
      v7 = 1;
    }
    if ( v6 || v7 )
    {
      SecurityContext = IpSecGetSecurityContext(a3);
      if ( *(_DWORD *)(SecurityContext + 8) == 4 )
      {
        v15 = &v23;
        v23 = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
        v16 = &v24;
        v17 = 2;
        v24 = _byteswap_ulong(*(_DWORD *)(SecurityContext + 12));
      }
      else
      {
        v15 = (unsigned __int32 *)(SecurityContext + 28);
        v17 = 23;
        v16 = (unsigned __int32 *)(SecurityContext + 12);
      }
      v18 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids,
          a1);
      }
      v19 = WfpAleReauthorizeConnectionFromContext(a1, v17, a3, v22, (__int64)v16, (__int64)v15, v18, a4, a5);
      if ( v19 )
      {
        updated = WfpReportSysErrorAsNtStatus(v20, (int)"WfpAleReauthorizeConnectionFromContext", v19);
        if ( updated )
LABEL_25:
          WfpReportErrorIPSec(updated, (int)"IPSecSendSideAleProcessing");
      }
    }
  }
  return updated;
}
