/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$24 @ 0x1800F4903
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@PEAUPropertyKey@Diagnostics@Microsoft@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EC578 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@PEAUPropertyKey@Diagnos.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>,Microsoft::Diagnostics::PropertyKey *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
