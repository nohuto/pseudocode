/*
 * XREFs of _std::vector_std::pair_void_const_____ptr64_unsigned_long__std::allocator_std::pair_void_const_____ptr64_unsigned_long_____::emplace_back_void_const_____ptr64_unsigned_long_&___ptr64__::_1_::catch$77 @ 0x1800AD418
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_void_const_____ptr64_unsigned_long__std::allocator_std::pair_void_const_____ptr64_unsigned_long_____::emplace_back_void_const_____ptr64_unsigned_long_____ptr64__::_1_::catch_77(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x10uLL);
  throw;
}
