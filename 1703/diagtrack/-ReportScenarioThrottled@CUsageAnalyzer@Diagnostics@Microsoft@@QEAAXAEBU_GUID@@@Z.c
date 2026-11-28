/*
 * XREFs of ?ReportScenarioThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800E12A0
 * Callers:
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180119F18 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDB14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioThrottled(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576);
  v5 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
  if ( v5 )
    std::_Throw_C_error(v5);
  std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 85,
    (__int64)v7,
    a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v7[0] + 82LL), 1u);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
