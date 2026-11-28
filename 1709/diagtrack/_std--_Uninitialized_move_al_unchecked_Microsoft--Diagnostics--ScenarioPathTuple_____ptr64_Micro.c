/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch$24 @ 0x1800D0B15
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D50C (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathT.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
