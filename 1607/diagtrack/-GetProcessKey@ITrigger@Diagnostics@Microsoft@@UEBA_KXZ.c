/*
 * XREFs of ?GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18002AD40
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002AAE0 (-GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ITrigger::GetProcessKey(Microsoft::Diagnostics::ITrigger *this)
{
  return *((_QWORD *)this + 24);
}
