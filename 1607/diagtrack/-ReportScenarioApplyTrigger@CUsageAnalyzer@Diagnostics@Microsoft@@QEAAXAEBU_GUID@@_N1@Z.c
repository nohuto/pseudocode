/*
 * XREFs of ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180091ED4
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18008D034 (--$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F234 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18008F884 (--A-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 *     ?ReportApplyTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180091B84 (-ReportApplyTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2,
        char a3,
        char a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *v12; // rax
  __int64 v13; // rax
  unsigned int v14; // eax
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312);
  v9 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312));
  std::_Check_C_return(v9);
  std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 53,
    (__int64)v15,
    a2);
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportApplyTrigger(
    (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v15[0] + 44LL),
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
    Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportApplyTrigger(v12, a3, a4);
    if ( a3 )
    {
      if ( a4 )
      {
        v13 = std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
                (__int64 *)this + 103,
                a2);
        Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned short>((unsigned __int16 *)(v13 + 20));
      }
    }
    v14 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v14);
  }
}
