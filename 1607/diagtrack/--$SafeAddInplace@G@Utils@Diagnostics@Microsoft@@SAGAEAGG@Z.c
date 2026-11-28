/*
 * XREFs of ??$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18008D034
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x180091BBC (-ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180091ED4 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ?ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x180092008 (-ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned short>(unsigned __int16 *a1)
{
  int v1; // edx
  __int64 result; // rax
  unsigned __int16 v3; // dx

  v1 = *a1;
  if ( v1 + 1 > v1 )
  {
    v3 = v1 + 1;
    *a1 = v3;
    return v3;
  }
  else
  {
    result = 0xFFFFLL;
    *a1 = -1;
  }
  return result;
}
