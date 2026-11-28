/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch$7 @ 0x18011152B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@PEAUMatchedTrigger@Diagnostics@Microsoft@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800F5D60 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@PEAUMatchedTrigger@D.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>,Microsoft::Diagnostics::MatchedTrigger *>(
    *(std::_Ref_count_base ***)(a2 + 88),
    *(std::_Ref_count_base ***)(a2 + 80));
  throw;
}
