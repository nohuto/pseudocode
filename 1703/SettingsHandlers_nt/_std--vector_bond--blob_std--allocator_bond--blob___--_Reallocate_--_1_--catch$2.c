/*
 * XREFs of _std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch$2 @ 0x1800ED0D2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::blob_std::allocator_bond::blob___::_Reallocate_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 120));
  throw;
}
