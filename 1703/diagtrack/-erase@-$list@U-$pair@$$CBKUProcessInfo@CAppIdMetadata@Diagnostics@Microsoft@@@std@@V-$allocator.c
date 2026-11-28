/*
 * XREFs of ?erase@?$list@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180106D68
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo____1___::_Insert_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__________::_1_::catch$89 @ 0x18008AE98 (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--CAppIdMetadata--ProcessInfo_.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180106C58 (-erase@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180106C14 (-_Freenode@-$_List_buy@U-$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::_Freenode(a1, a3);
  *a2 = v4;
  return a2;
}
