/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800A59B0
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::set_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::DataModel::CaseInsensitiveWStringCompare_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::set_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::DataModel::CaseInsensitiveWStringCompare_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____________::operator[]_::_1_::dtor$1 @ 0x1800A5B4D (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800A5B4D.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x18009CAA0 (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UCa.c)
 */

void __fastcall std::pair<std::wstring,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>::~pair<std::wstring,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>(
        void **a1)
{
  void **v1; // rbx
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 4;
  std::_Tree<std::_Tset_traits<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>,0>>::erase(
    (__int64 ***)a1 + 4,
    &v3,
    *(__int64 **)a1[4],
    (__int64 *)a1[4]);
  operator delete(*v1);
  std::wstring::_Tidy(a1, 1, 0LL);
}
