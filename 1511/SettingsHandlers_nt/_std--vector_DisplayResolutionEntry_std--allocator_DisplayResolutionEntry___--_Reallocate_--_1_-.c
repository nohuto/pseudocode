/*
 * XREFs of _std::vector_DisplayResolutionEntry_std::allocator_DisplayResolutionEntry___::_Reallocate_::_1_::catch$0 @ 0x1800CA969
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_DisplayResolutionEntry_std::allocator_DisplayResolutionEntry___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
