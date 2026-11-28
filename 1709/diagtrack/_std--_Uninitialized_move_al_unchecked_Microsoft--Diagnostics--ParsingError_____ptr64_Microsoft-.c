/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ParsingError_____ptr64_Microsoft::Diagnostics::ParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::ParsingError____::_1_::catch$24 @ 0x180177D2A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@PEAUParsingError@Diagnostics@Microsoft@@@std@@YAXPEAUParsingError@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180177C6C (--$_Destroy_range@V-$allocator@UParsingError@Diagnostics@Microsoft@@@std@@PEAUParsingError@Diagn.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ParsingError_____ptr64_Microsoft::Diagnostics::ParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::ParsingError____::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ParsingError>,Microsoft::Diagnostics::ParsingError *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
