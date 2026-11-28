/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch$5 @ 0x1801115C4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800F5D9C (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathT.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
