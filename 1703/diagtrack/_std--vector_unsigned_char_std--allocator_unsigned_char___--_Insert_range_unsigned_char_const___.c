/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$111 @ 0x180112D5E
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch_111(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 32), *(_QWORD *)(a2 + 136), 1uLL);
  throw;
}
