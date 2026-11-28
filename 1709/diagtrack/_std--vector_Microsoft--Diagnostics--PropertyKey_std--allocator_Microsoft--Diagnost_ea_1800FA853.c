/*
 * XREFs of _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::emplace_back_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$73 @ 0x1800FA853
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::emplace_back_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch_73(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    std::wstring::_Tidy_deallocate((__int64)&v3[40 * *(_QWORD *)(a2 + 152)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x28uLL);
  throw;
}
