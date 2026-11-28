/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch$3 @ 0x180044FFA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Reallocate_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 120));
  throw;
}
