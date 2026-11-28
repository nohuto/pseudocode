/*
 * XREFs of _std::vector_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const______::emplace_back_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$79 @ 0x180094303
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const______::emplace_back_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch_79(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v3 = (char *)a2[17];
  v4 = *(std::_Ref_count_base **)&v3[16 * a2[16] + 8];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  std::_Deallocate(v3, a2[14], 0x10uLL);
  throw;
}
