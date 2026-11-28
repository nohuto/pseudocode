/*
 * XREFs of ?ReportCandidateTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1800E0D54
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDB14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostic.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDBE0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?ReportCandidateTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E0E74 (-ReportCandidateTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportCandidateTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITriggerInst *a3,
        unsigned int a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v8 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168);
  v9 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168));
  if ( v9 )
    std::_Throw_C_error(v9);
  std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 35,
    (__int64)&v13,
    a2);
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
    (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v13 + 44),
    a3,
    a4);
  v10 = _Mtx_unlock(v8);
  if ( v10 )
    std::_Throw_C_error(v10);
  if ( *((_BYTE *)this + 304) )
  {
    v11 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
    if ( v11 )
      std::_Throw_C_error(v11);
    std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 85,
      (__int64)&v14,
      a2);
    Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v14 + 44),
      a3,
      a4);
    v12 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
