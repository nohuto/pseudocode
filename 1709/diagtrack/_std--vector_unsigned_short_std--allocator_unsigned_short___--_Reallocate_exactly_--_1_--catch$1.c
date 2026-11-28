/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_exactly_::_1_::catch$19 @ 0x1801AB326
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_exactly_::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 80), *(_QWORD *)(a2 + 88), 2uLL);
  throw;
}
