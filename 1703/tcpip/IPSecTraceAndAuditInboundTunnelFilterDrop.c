/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0218A34
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02175FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     WPP_SF_sq @ 0x1C0144C34 (WPP_SF_sq.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0217CD8 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rax
  _OWORD *v9; // rcx
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 20);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x22u,
      (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids,
      *(const char **)a2,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v7, a1);
  if ( (unsigned int)WfpErrorToNtStatus(a4) == -1070202873 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v9 = *(_OWORD **)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10[0] = 6;
      *(_OWORD *)&v10[1] = *v9;
    }
    else
    {
      v10[1] = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10[0] = 4;
    }
    IPSecAuditEvent(v10, 0, 0x1363u);
  }
}
