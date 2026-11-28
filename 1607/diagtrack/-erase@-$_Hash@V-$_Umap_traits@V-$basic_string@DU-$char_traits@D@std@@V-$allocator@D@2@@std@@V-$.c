/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x180085808
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char______std::_Uhash_compare_std::basic_string_char_std::char_traits_char__std::allocator_char____std::hash_std::basic_string_char_std::char_traits_char__std::allocator_char______std::equal_to_std::basic_string_char_std::char_traits_char__std::allocator_char________std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char__________0___::_Insert_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char________&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char________________::_1_::catch$0 @ 0x180059B91 (_std--_Hash_std--_Umap_traits_std--basic_string_char_std--char_traits_char__std--al_ea_180059B91.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800397C0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800858A4 (-erase@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  const unsigned __int8 *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax

  v5 = (const unsigned __int8 *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 40) >= 0x10uLL )
    v5 = *(const unsigned __int8 **)v5;
  v6 = std::_Hash_seq(v5, *(_QWORD *)(a3 + 32));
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
    goto LABEL_10;
  }
  if ( *(_QWORD **)(v8 + 16 * (a1[6] & v6)) == v7 )
  {
    *(_QWORD *)(v8 + 16 * (a1[6] & v6)) = *v7;
LABEL_10:
    v7 = (_QWORD *)a3;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::erase(
    a1 + 1,
    a2,
    v7);
  return a2;
}
