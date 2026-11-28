/*
 * XREFs of _std::vector_unsigned___int64_std::allocator_unsigned___int64___::emplace_back_unsigned___int64_const_&___ptr64__::_1_::catch$76 @ 0x1800ECA99
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$destroy@_K@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEAAXPEA_K@Z @ 0x180020160 (--$destroy@_K@-$_Wrap_alloc@V-$allocator@_K@std@@@std@@QEAAXPEA_K@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned___int64_std::allocator_unsigned___int64___::emplace_back_unsigned___int64_const_____ptr64__::_1_::catch_76(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 120);
  std::_Wrap_alloc<std::allocator<unsigned __int64>>::destroy<unsigned __int64>();
  std::_Deallocate(v3, *(_QWORD *)(a2 + 112), 8uLL);
  throw;
}
