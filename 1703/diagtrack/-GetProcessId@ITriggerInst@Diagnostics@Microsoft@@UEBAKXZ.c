/*
 * XREFs of ?GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800412D0
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041130 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetProcessId(Microsoft::Diagnostics::ITriggerInst *this)
{
  return *((unsigned int *)this + 56);
}
