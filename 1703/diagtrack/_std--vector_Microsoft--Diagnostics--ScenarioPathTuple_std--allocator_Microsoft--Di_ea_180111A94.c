/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::emplace_back_unsigned_char_&___ptr64_unsigned_char_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64__::_1_::catch$102 @ 0x180111A94
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::emplace_back_unsigned_char_____ptr64_unsigned_char_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64__::_1_::catch_102(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 48);
  if ( *(_BYTE *)(a2 + 144) )
    std::wstring::_Tidy_deallocate_only((__int64)&v3[32 * *(_QWORD *)(a2 + 64) + 8 + 8 * *(_QWORD *)(a2 + 64)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 56), 0x28uLL);
  throw;
}
