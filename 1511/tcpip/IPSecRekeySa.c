/*
 * XREFs of IPSecRekeySa @ 0x1C01FDE00
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01EEDE8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01EF740 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C01F0080 (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C00BDF90 (WfpConvertCorrelationIdToGuid.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     WfpTransferActivityGuid @ 0x1C0187E94 (WfpTransferActivityGuid.c)
 *     WfpTraceEnterFunction @ 0x1C0187FA8 (WfpTraceEnterFunction.c)
 *     IPSecRekeyInboundSa @ 0x1C01FD878 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C01FDB1C (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  WfpTraceEnterFunction("IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
    v4 = IPSecRekeyInboundSa(a1, a2);
  else
    v4 = IPSecRekeyOutboundSa(a1, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecRekeySa");
  return v5;
}
