/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch$5 @ 0x18003A7E7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003A29C (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVAsimovSynt.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>,Microsoft::Diagnostics::AsimovSyntheticEvent *>(
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 104),
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 96));
  throw;
}
