/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C0177A30
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C0177AC0 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C0177B10 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C0177B60 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C0177BF0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C0177CF0 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
  }
  else
  {
    if ( _InterlockedIncrement(&gIPSecFilterCount) != 1 )
      return v1;
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    v1 = WfpReportSysErrorAsNtStatus(v2, (int)"MmLockPagableCodeSection", -1073741801);
  }
  if ( v1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    WfpReportErrorIPSec(v1, (int)"IPSecFilterCalloutNotifyCommon");
  }
  return v1;
}
