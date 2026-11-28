/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@@Z @ 0x1800CC2D4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$17 @ 0x18008B369 (_std--_Uninitialized_move_al_unchecked1_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 *     _std::_Uninit_alloc_fill_n1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_unsigned___int64_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$4 @ 0x1801130E8 (_std--_Uninit_alloc_fill_n1_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801130E8.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Destroy_range<std::allocator<std::wstring>,std::wstring *>(char *Block, char *a2)
{
  char *v3; // rbx
  void *result; // rax

  if ( Block != a2 )
  {
    v3 = Block;
    do
    {
      result = std::wstring::`scalar deleting destructor'(v3, 0);
      v3 += 32;
    }
    while ( v3 != a2 );
  }
  return result;
}
