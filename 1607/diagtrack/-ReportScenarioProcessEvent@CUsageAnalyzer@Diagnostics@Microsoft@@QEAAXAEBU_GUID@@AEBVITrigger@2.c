/*
 * XREFs of ?ReportScenarioProcessEvent@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITrigger@23@K@Z @ 0x1800920D0
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F234 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18008F884 (--A-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 *     ?ReportProcessEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@34@K@Z @ 0x180091E3C (-ReportProcessEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@3.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioProcessEvent(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2,
        const struct ITrigger *a3,
        int a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *v12; // rax
  unsigned int v13; // eax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312);
  v9 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312));
  std::_Check_C_return(v9);
  std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 53,
    (__int64)v14,
    a2);
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportProcessEvent(
    (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v14[0] + 44LL),
    a3,
    a4);
  v10 = _Mtx_unlock(v8);
  std::_Check_C_return(v10);
  if ( *((_BYTE *)this + 448) )
  {
    v11 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v11);
    v12 = (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                                                          (__int64 *)this + 103,
                                                                          a2);
    Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportProcessEvent(v12, a3, a4);
    v13 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v13);
  }
}
