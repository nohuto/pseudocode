/*
 * XREFs of _std::vector_PropertyKey_std::allocator_PropertyKey___::_Reallocate_::_1_::catch$0 @ 0x180092ED6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_PropertyKey_std::allocator_PropertyKey___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
