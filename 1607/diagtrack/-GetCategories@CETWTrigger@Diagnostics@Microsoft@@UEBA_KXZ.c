/*
 * XREFs of ?GetCategories@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023C60
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CETWTrigger::GetCategories(
        Microsoft::Diagnostics::CETWTrigger *this)
{
  return *((_QWORD *)this + 43);
}
