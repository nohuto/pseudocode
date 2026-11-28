/*
 * XREFs of ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x180091BBC
 * Callers:
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DC450 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18008D034 (--$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18008F884 (--A-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct _GUID *a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rax
  unsigned __int16 *v9; // rcx
  unsigned int v10; // eax

  if ( *((_BYTE *)this + 448) )
  {
    v6 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720);
    v7 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v7);
    v8 = std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
           (__int64 *)this + 103,
           a2);
    v9 = (unsigned __int16 *)(v8 + 28);
    if ( !a3 )
      v9 = (unsigned __int16 *)(v8 + 30);
    Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned short>(v9);
    v10 = _Mtx_unlock(v6);
    std::_Check_C_return(v10);
  }
}
