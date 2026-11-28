/*
 * XREFs of ??$SafeAddInplace@K@Math@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z @ 0x180072AE8
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned long>(unsigned int *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 + a2;
  if ( v2 < *a1 )
  {
    result = 0xFFFFFFFFLL;
    *a1 = -1;
  }
  else
  {
    *a1 = v2;
    return v2;
  }
  return result;
}
