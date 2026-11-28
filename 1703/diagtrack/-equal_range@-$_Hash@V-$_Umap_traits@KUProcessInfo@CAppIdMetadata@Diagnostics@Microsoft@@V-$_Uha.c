/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180012C54
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180032D2C (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800CAB14 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180012C2C (-_End@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800134F0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r10
  __int64 v9; // rax
  int v11; // esi
  _QWORD *v12; // rax
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 48) & std::_Hash_seq(a3, 4uLL);
  do
  {
    v7 = std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_End(
           a1,
           &v15,
           v6);
    if ( v8 == *v7 )
      goto LABEL_3;
  }
  while ( *(_DWORD *)(v8 + 16) != *(_DWORD *)a3 );
  v11 = *(_DWORD *)a3;
  do
    v12 = std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_End(
            a1,
            &v15,
            v6);
  while ( v13 != *v12 && v11 == *(_DWORD *)(v13 + 16) );
  if ( v14 == v13 )
  {
LABEL_3:
    v9 = *(_QWORD *)(a1 + 8);
    *a2 = v9;
    a2[1] = v9;
    return a2;
  }
  *a2 = v14;
  a2[1] = v13;
  return a2;
}
