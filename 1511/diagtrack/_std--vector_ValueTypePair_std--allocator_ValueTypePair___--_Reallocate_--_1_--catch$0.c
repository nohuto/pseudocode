/*
 * XREFs of _std::vector_ValueTypePair_std::allocator_ValueTypePair___::_Reallocate_::_1_::catch$0 @ 0x1800F5AC6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ValueTypePair_std::allocator_ValueTypePair___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
