/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent____::_1_::catch$5 @ 0x180089558
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@YAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D31D8 (--$_Destroy_range@V-$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVCAsimovSy.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent *>(
    *(_QWORD *)(a2 + 104),
    *(_QWORD *)(a2 + 96));
  throw;
}
