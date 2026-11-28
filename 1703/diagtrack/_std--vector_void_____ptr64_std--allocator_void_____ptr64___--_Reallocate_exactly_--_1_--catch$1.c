/*
 * XREFs of _std::vector_void_____ptr64_std::allocator_void_____ptr64___::_Reallocate_exactly_::_1_::catch$19 @ 0x180093FBF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_void_____ptr64_std::allocator_void_____ptr64___::_Reallocate_exactly_::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 72), 0xCuLL, 8uLL);
  throw;
}
