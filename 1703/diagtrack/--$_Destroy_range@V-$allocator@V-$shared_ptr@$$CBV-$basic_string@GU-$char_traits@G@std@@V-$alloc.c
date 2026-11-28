/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@@Z @ 0x1800F51CC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______::_1_::catch$6 @ 0x18009434E (_std--_Uninitialized_move_al_unchecked1_std--shared_ptr_std--basic_string_unsigned_short_std--ch.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<std::shared_ptr<std::wstring const>>,std::shared_ptr<std::wstring const> *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 1;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 2;
      result = v3 - 1;
    }
    while ( v3 - 1 != a2 );
  }
  return result;
}
