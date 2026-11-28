/*
 * XREFs of _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$60 @ 0x18008B322
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch_60(
        __int64 a1,
        __int64 a2)
{
  std::wstring::`scalar deleting destructor'((void *)(*(_QWORD *)(a2 + 128) + 32LL * *(_QWORD *)(a2 + 112)), 0);
  std::_Deallocate(*(char **)(a2 + 128), *(_QWORD *)(a2 + 136), 0x20uLL);
  throw;
}
