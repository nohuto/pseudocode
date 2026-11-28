/*
 * XREFs of ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1800E0F14
 * Callers:
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801307A0 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDB14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostic.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDBE0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rcx
  unsigned __int16 *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v15[6]; // [rsp+48h] [rbp-30h] BYREF

  v6 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168);
  v7 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168));
  if ( v7 )
    std::_Throw_C_error(v7);
  std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 35,
    (__int64)&v13,
    a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v13 + 70), 1u);
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( *((_BYTE *)this + 304) )
  {
    v9 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
    if ( v9 )
      std::_Throw_C_error(v9);
    v10 = (__int64 *)((char *)this + 680);
    if ( a3 )
    {
      std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        v10,
        (__int64)&v14,
        a2);
      v11 = (unsigned __int16 *)(v14 + 78);
    }
    else
    {
      std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        v10,
        (__int64)v15,
        a2);
      v11 = (unsigned __int16 *)(v15[0] + 80LL);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v11, 1u);
    v12 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
