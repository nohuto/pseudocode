/*
 * XREFs of IPSecDeleteSaPair @ 0x1C01F6128
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C01F6394 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C01F76E4 (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02014E8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C01F605C (IPSecDeleteOutboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C01F688C (IPSecGetAssociatedInboundSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C01F68A0 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecTraceSa @ 0x1C01F7390 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 AssociatedOutboundSa; // rax
  __int64 v5; // r8
  bool v6; // zf
  __int64 AssociatedInboundSa; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  AssociatedInboundSa = 0LL;
  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
    }
    IPSecTraceSa(a1);
    v1 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecDeleteSaPair", -1073741823);
  }
  else
  {
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a1);
    v6 = *(_DWORD *)(v5 + 116) == 3;
    v9 = AssociatedOutboundSa;
    if ( v6 )
      IPSecDeleteOutboundSa(&v9);
    IPSecDeleteInboundSa(&AssociatedInboundSa);
  }
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecDeleteSaPair");
  return v1;
}
