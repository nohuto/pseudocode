/*
 * XREFs of ?ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x180092008
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18008D034 (--$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18008F884 (--A-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioFinished(__int64 a1, const void *a2, char a3)
{
  char result; // al
  struct _Mtx_internal_imp_t *v7; // rbx
  unsigned int v8; // eax
  unsigned __int16 *v9; // rcx
  unsigned int v10; // eax

  result = *(_BYTE *)(a1 + 448);
  if ( result )
  {
    v7 = (struct _Mtx_internal_imp_t *)(a1 + 720);
    v8 = _Mtx_lock((_Mtx_t)(a1 + 720));
    std::_Check_C_return(v8);
    if ( a3 == -3 )
    {
      v9 = (unsigned __int16 *)(std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                  (__int64 *)(a1 + 824),
                                  a2)
                              + 22);
    }
    else
    {
      if ( a3 != -4 )
      {
LABEL_7:
        v10 = _Mtx_unlock(v7);
        return std::_Check_C_return(v10);
      }
      v9 = (unsigned __int16 *)(std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                  (__int64 *)(a1 + 824),
                                  a2)
                              + 24);
    }
    Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned short>(v9);
    goto LABEL_7;
  }
  return result;
}
