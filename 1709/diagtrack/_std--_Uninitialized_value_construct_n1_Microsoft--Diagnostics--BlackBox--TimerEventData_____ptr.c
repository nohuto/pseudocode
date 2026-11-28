/*
 * XREFs of _std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimerEventData_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimerEventData____::_1_::catch$7 @ 0x180027C50
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D50C (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathT.c)
 */

void __fastcall __noreturn std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimerEventData_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimerEventData____::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
    *(_QWORD *)(a2 + 80),
    *(_QWORD *)(a2 + 64));
  throw;
}
