/*
 * XREFs of _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::emplace_back_Microsoft::Diagnostics::PropertySelector_&___ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$92 @ 0x18012B331
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$destroy@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@QEAAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@@Z @ 0x180123E94 (--$destroy@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@-$_W.c)
 */

void __fastcall __noreturn std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::emplace_back_Microsoft::Diagnostics::PropertySelector_____ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch_92(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 168);
  if ( *(_BYTE *)(a2 + 144) )
    std::_Wrap_alloc<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::destroy<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>(
      a1,
      (__int64)&v3[32 * *(_QWORD *)(a2 + 56)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x20uLL);
  throw;
}
