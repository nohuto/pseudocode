/*
 * XREFs of _std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c____::_1_::catch$60 @ 0x18017999A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c____::_1_::catch_60(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 120), *(_QWORD *)(a2 + 112), 4uLL);
  throw;
}
