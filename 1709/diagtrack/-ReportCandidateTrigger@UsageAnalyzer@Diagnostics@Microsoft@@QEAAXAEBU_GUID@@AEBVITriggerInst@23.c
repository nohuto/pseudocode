/*
 * XREFs of ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801680A0
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180163794 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180163860 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18016801C (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITriggerInst *a3,
        int a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v8 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v9 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v9 )
    std::_Throw_C_error(v9);
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 39,
    (__int64)&v13,
    a2);
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
    (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(v13 + 44),
    a3,
    a4);
  v10 = _Mtx_unlock(v8);
  if ( v10 )
    std::_Throw_C_error(v10);
  if ( *((_BYTE *)this + 336) )
  {
    v11 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v11 )
      std::_Throw_C_error(v11);
    std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 89,
      (__int64)&v14,
      a2);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(v14 + 44),
      a3,
      a4);
    v12 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
