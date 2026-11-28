/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64___::_Reallocate_exactly_::_1_::catch$19 @ 0x1800D61DB
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64___::_Reallocate_exactly_::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 72), 4uLL, 8uLL);
  throw;
}
