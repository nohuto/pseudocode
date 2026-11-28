/*
 * XREFs of ?erase@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264AF8
 * Callers:
 *     _std::_Hash_stdext::_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext::hash_compare_unsigned_short_const_____ptr64_std::less_unsigned_short_const_____ptr64____std::allocator_std::pair_unsigned_short_const_____ptr64_const_bool____0___::_Insert_std::pair_unsigned_short_const_____ptr64_const_bool__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_short_const_____ptr64_const_bool__________::_1_::catch$0 @ 0x18026401E (_std--_Hash_stdext--_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext--hash_c_ea_18026401E.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEBA_KAEBQEBG@Z @ 0x1802645B4 (-_Hashval@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$alloca.c)
 *     ?erase@?$list@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264B84 (-erase@-$list@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N@std@@@2@@std@@QEAA-AV-$_List_itera.c)
 */

__int64 __fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r8

  v5 = std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Hashval(
         (__int64)a1,
         (const unsigned __int8 **)(a3 + 16));
  v6 = a1[2];
  v7 = a3;
  if ( *(_QWORD *)(v6 + 16 * v5 + 8) == a3 )
  {
    if ( *(_QWORD *)(v6 + 16 * v5) == a3 )
    {
      *(_QWORD *)(v6 + 16 * v5) = *a1;
      *(_QWORD *)(a1[2] + 16 * v5 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v6 + 16 * v5 + 8) = *(_QWORD *)(a3 + 8);
    }
    goto LABEL_7;
  }
  if ( *(_QWORD *)(v6 + 16 * v5) == a3 )
  {
    *(_QWORD *)(v6 + 16 * v5) = *(_QWORD *)a3;
LABEL_7:
    v7 = a3;
  }
  std::list<std::pair<unsigned short const * const,bool>>::erase(a1, a2, v7);
  return a2;
}
