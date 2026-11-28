/*
 * XREFs of _std::vector_Microsoft::Diagnostics::BackgroundTrace_std::allocator_Microsoft::Diagnostics::BackgroundTrace___::_Reallocate_::_1_::catch$0 @ 0x1800D9CA8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::BackgroundTrace_std::allocator_Microsoft::Diagnostics::BackgroundTrace___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
