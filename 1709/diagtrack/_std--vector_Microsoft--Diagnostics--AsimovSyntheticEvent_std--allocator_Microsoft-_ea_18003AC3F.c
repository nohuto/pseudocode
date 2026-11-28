/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$79 @ 0x18003AC3F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch_79(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    (**(void (__fastcall ***)(__int64, _QWORD))&v3[528 * *(_QWORD *)(a2 + 48)])(
      (__int64)&v3[528 * *(_QWORD *)(a2 + 48)],
      0LL);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x210uLL);
  throw;
}
