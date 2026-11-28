/*
 * XREFs of ?ReportApplyTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180091B84
 * Callers:
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180091ED4 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportApplyTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *this,
        char a2,
        char a3)
{
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // eax
  int v7; // ecx

  if ( !a2 && a3 )
  {
    v4 = *((_DWORD *)this + 3);
    v5 = v4 + 1;
    if ( v4 + 1 < v4 )
      v5 = -1;
    *((_DWORD *)this + 3) = v5;
  }
  v6 = *((_DWORD *)this + 4);
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    v7 = -1;
  *((_DWORD *)this + 4) = v7;
}
