/*
 * XREFs of ?GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ @ 0x18002AD50
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002AAE0 (-GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::GetProcessId(Microsoft::Diagnostics::ITrigger *this)
{
  return *((unsigned int *)this + 36);
}
