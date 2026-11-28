/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry____::_1_::catch$24 @ 0x180163C47
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@PEAUScenarioReportEntry@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801602B0 (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@PEAUScenarioRep.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry____::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>,Microsoft::Diagnostics::ScenarioReportEntry *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
