/*
 * XREFs of ??$SafeAddInplace@K@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z @ 0x18008D058
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned long>(unsigned int *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 + a2;
  if ( v2 >= *a1 )
  {
    *a1 = v2;
    return v2;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    *a1 = -1;
  }
  return result;
}
