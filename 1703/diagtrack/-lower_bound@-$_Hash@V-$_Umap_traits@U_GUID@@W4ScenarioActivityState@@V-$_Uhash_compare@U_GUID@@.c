/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010CD34 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x18010E12C (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JA.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801227D0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@.c)
 *     ?RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122C08 (-RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetScenarioStateMap@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@@Z @ 0x180122D00 (-SetScenarioStateMap@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV-$unordered_map@U_GUID@@W4Sc.c)
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBUTraceMetadata@23@W4TracePriority@23@_N@Z @ 0x180145904 (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBU.c)
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180147220 (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CB2F4 (-_End@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_U.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r10
  _QWORD *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = a3;
  v7 = 2LL;
  do
  {
    v4 ^= *v6++;
    --v7;
  }
  while ( v7 );
  v8 = v4 & *(_QWORD *)(a1 + 48);
  do
  {
    v9 = std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
           a1,
           &v15,
           v8);
    if ( v10 == *v9 )
    {
      *v11 = *(_QWORD *)(a1 + 8);
      return v11;
    }
    v12 = *(_QWORD *)(v10 + 16) - *a3;
    if ( !v12 )
      v12 = *(_QWORD *)(v10 + 24) - a3[1];
  }
  while ( v12 );
  v13 = *a3 - *(_QWORD *)(v10 + 16);
  if ( *a3 == *(_QWORD *)(v10 + 16) )
    v13 = a3[1] - *(_QWORD *)(v10 + 24);
  if ( v13 )
    v10 = *(_QWORD *)(a1 + 8);
  *v11 = v10;
  return v11;
}
