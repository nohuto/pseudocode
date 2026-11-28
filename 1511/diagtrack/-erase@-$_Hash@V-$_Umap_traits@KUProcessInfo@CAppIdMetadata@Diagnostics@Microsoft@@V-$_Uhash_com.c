/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18003CAC8
 * Callers:
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003C9DC (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo____1___::_Insert_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo__________::_1_::catch$0 @ 0x180092FA3 (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--CAppIdMetadata-_ea_180092FA3.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18003CB5C (-erase@-$list@U-$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rsi
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rax

  v3 = a1[5];
  v6 = (_QWORD *)a3;
  v7 = v3 & std::_Hash_seq((const unsigned __int8 *)(a3 + 16), 4uLL);
  if ( a1[6] <= v7 )
    v7 += -1LL - (v3 >> 1);
  v8 = a1[2];
  v9 = 2 * v7;
  if ( *(_QWORD **)(v8 + 8 * v9 + 8) == v6 )
  {
    if ( *(_QWORD **)(v8 + 8 * v9) == v6 )
    {
      *(_QWORD *)(v8 + 8 * v9) = *a1;
      v8 = a1[2];
      v11 = *a1;
    }
    else
    {
      v11 = v6[1];
    }
    *(_QWORD *)(v8 + 8 * v9 + 8) = v11;
    goto LABEL_6;
  }
  if ( *(_QWORD **)(v8 + 8 * v9) == v6 )
  {
    *(_QWORD *)(v8 + 8 * v9) = *v6;
LABEL_6:
    v6 = (_QWORD *)a3;
  }
  std::list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(a1, a2, v6);
  return a2;
}
