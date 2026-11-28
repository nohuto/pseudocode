/*
 * XREFs of _std::vector_BASELANGUAGETYPE_std::allocator_BASELANGUAGETYPE___::_Reallocate_::_1_::catch$0 @ 0x1802A1056
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_BASELANGUAGETYPE_std::allocator_BASELANGUAGETYPE___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
