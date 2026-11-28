/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CParsingError_____ptr64_Microsoft::Diagnostics::CParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::CParsingError____::_1_::catch$5 @ 0x18016F992
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@PEAUCParsingError@Diagnostics@Microsoft@@@std@@YAXPEAUCParsingError@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18016F8E8 (--$_Destroy_range@V-$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@PEAUCParsingError@Dia.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CParsingError_____ptr64_Microsoft::Diagnostics::CParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::CParsingError____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
