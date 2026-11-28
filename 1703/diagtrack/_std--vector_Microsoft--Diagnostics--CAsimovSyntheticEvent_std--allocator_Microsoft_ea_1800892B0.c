/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch$75 @ 0x1800892B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent___::emplace_back_Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch_75(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    (**(void (__fastcall ***)(__int64, _QWORD))&v3[376 * *(_QWORD *)(a2 + 48)])(
      (__int64)&v3[376 * *(_QWORD *)(a2 + 48)],
      0LL);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x178uLL);
  throw;
}
