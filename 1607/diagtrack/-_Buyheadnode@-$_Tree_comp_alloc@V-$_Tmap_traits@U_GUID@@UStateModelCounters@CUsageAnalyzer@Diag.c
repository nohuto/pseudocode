/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180040248
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F1D0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z @ 0x18004214C (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z.c)
 *     ??0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E9F0 (--0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
        __int64 a1,
        __int64 a2,
        bool a3)
{
  _QWORD *result; // rax

  result = std::_Allocate(1uLL, 0x40uLL, a3);
  try
  {
    if ( result )
      *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x40uLL);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
