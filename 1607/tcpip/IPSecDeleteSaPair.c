/*
 * XREFs of IPSecDeleteSaPair @ 0x1C0207248
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C02074B4 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C0208804 (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0212618 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C02079A8 (IPSecGetAssociatedInboundSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C02079BC (IPSecGetAssociatedOutboundSa.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_7957d43cc4f336425e4e780e45f7e81b_Traceguids);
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
    WfpReportErrorIPSec(v1, (int)"IPSecDeleteSaPair");
  return v1;
}
