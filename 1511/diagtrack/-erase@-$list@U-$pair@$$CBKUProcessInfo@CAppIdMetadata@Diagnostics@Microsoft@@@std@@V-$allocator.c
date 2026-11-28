/*
 * XREFs of ?erase@?$list@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18003CB5C
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18003CAC8 (-erase@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo____1___::_Insert_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__________::_1_::catch$1 @ 0x180092F7B (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--CAppIdMetadata--ProcessInfo_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077F80 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rsi
  __int64 v8; // [rsp+50h] [rbp+18h]

  v4 = *a3;
  v5 = a2;
  v8 = *a3;
  if ( a3 != *a1 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    std::wstring::_Tidy(a3 + 10, a2, 0LL);
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(a3 + 7);
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v8;
  }
  *v5 = v4;
  return v5;
}
