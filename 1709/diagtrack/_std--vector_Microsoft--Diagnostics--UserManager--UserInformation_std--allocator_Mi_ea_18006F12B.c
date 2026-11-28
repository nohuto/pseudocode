/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::emplace_back_unsigned___int64_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64__::_1_::catch$151 @ 0x18006F12B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::emplace_back_unsigned___int64_____ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64__::_1_::catch_151(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rbx

  v3 = *(char **)(a2 + 56);
  if ( *(_BYTE *)(a2 + 240) )
  {
    v4 = 80LL * *(_QWORD *)(a2 + 64);
    std::wstring::_Tidy_deallocate((__int64)&v3[v4 + 40]);
    std::wstring::_Tidy_deallocate((__int64)&v3[v4 + 8]);
  }
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x50uLL);
  throw;
}
