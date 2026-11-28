/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer____::_1_::catch$5 @ 0x180094410
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@YAXPEAVCAsimovEventBuffer@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D125C (--$_Destroy_range@V-$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVCAsimovEvent.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovEventBuffer>,Microsoft::Diagnostics::CAsimovEventBuffer *>(*(Microsoft::Diagnostics::CAsimovEventBuffer **)(a2 + 104));
  throw;
}
