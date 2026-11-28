/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBU_GUID@@@Z @ 0x1801230E8
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180123248 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnost_ea_180123248.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CB2F4 (-_End@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_U.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>,0>>::equal_range(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // r10
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v7 = a3;
  v8 = 2LL;
  do
  {
    v5 ^= *v7++;
    --v8;
  }
  while ( v8 );
  v9 = v5 & *(_QWORD *)(a1 + 48);
  while ( 1 )
  {
    v10 = std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
            a1,
            &v19,
            v9);
    if ( v11 == *v10 )
      break;
    v12 = *(_QWORD *)(v11 + 16) - *a3;
    if ( !v12 )
      v12 = *(_QWORD *)(v11 + 24) - a3[1];
    if ( !v12 )
    {
      do
      {
        v13 = std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                a1,
                &v19,
                v9);
        if ( v14 == *v13 )
          break;
        v16 = *a3 - *(_QWORD *)(v14 + 16);
        if ( *a3 == *(_QWORD *)(v14 + 16) )
          v16 = a3[1] - *(_QWORD *)(v14 + 24);
      }
      while ( !v16 );
      if ( v15 != v14 )
      {
        *a2 = v15;
        a2[1] = v14;
        return a2;
      }
      break;
    }
  }
  v17 = *(_QWORD *)(a1 + 8);
  *a2 = v17;
  a2[1] = v17;
  return a2;
}
