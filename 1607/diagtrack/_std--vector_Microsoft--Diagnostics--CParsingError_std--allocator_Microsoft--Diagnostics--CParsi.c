/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CParsingError_std::allocator_Microsoft::Diagnostics::CParsingError___::_Reallocate_::_1_::catch$0 @ 0x180110F8C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CParsingError_std::allocator_Microsoft::Diagnostics::CParsingError___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 112), *(_QWORD *)(a2 + 120), 0x30uLL);
  throw;
}
