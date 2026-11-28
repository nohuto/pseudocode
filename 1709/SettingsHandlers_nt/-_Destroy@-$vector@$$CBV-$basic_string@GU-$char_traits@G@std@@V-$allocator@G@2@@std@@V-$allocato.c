/*
 * XREFs of ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x1800BE054
 * Callers:
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Insert_unsigned_short_const_____ptr64_____ptr64__::_1_::catch$0 @ 0x180052389 (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_180052389.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch$2 @ 0x180201ABF (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_180201ABF.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch$3 @ 0x180201B44 (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_180201B44.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180056520 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::vector<std::wstring const>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx
  void **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::`scalar deleting destructor'(v4);
      v4 += 4;
    }
    while ( v4 != a3 );
  }
  return result;
}
