/*
 * XREFs of _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::emplace_back_unsigned___int64_const_&___ptr64__::_1_::catch$79 @ 0x18012B72A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::emplace_back_unsigned___int64_const_____ptr64__::_1_::catch_79(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[14];
  std::wstring::_Tidy_deallocate_only((__int64)&v3[40 * a2[15]]);
  std::_Deallocate(v3, a2[16], 0x28uLL);
  throw;
}
