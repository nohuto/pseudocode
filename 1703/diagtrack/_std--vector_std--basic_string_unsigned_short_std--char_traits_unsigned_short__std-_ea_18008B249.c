/*
 * XREFs of _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64__::_1_::catch$91 @ 0x18008B249
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_unsigned_short_const_____ptr64_____ptr64_unsigned_short_const_____ptr64_____ptr64__::_1_::catch_91(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 168);
  if ( *(_BYTE *)(a2 + 144) )
    std::wstring::`scalar deleting destructor'(&v3[32 * *(_QWORD *)(a2 + 56)], 0);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 64), 0x20uLL);
  throw;
}
