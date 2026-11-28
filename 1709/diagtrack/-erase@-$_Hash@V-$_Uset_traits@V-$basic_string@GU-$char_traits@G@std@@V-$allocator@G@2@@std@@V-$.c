/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@@Z @ 0x180100AB8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::_Insert_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0____::_1_::catch$35 @ 0x1800FF97F (_std--_Hash_std--_Uset_traits_std--basic_string_unsigned_short_std--char_traits_uns_ea_1800FF97F.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180100B50 (-erase@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int8 *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *result; // rax
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = (const unsigned __int8 *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 40) >= 8uLL )
    v5 = *(const unsigned __int8 **)v5;
  v6 = std::_Hash_bytes(v5, 2LL * *(_QWORD *)(a3 + 32));
  v8 = a1[3];
  v9 = 2 * (a1[6] & v6);
  if ( *(_QWORD **)(v8 + 16 * (a1[6] & v6) + 8) == v7 )
  {
    if ( *(_QWORD **)(v8 + 16 * (a1[6] & v6)) == v7 )
    {
      *(_QWORD *)(v8 + 16 * (a1[6] & v6)) = a1[1];
      v8 = a1[3];
      v10 = a1[1];
    }
    else
    {
      v10 = v7[1];
    }
    *(_QWORD *)(v8 + 8 * v9 + 8) = v10;
  }
  else if ( *(_QWORD **)(v8 + 16 * (a1[6] & v6)) == v7 )
  {
    *(_QWORD *)(v8 + 16 * (a1[6] & v6)) = *v7;
  }
  v11 = *(_QWORD *)std::list<std::wstring>::erase(a1 + 1, &v13, v7);
  result = a2;
  *a2 = v11;
  return result;
}
