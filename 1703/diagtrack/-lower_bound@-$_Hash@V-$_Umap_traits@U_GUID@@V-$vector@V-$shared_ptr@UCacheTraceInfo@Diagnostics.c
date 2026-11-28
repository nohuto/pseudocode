/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801233F4
 * Callers:
 *     ?GetScenarioState@CScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x180122AB0 (-GetScenarioState@CScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AW4ScenarioActivityState@@AEBU_G.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r10
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  _QWORD *i; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v5 = 0LL;
  v6 = a3;
  v7 = 2LL;
  do
  {
    v5 ^= *v6++;
    --v7;
  }
  while ( v7 );
  v8 = a1[3];
  v9 = v5 & a1[6];
  v10 = a1[1];
  v11 = 2 * v9;
  for ( i = *(_QWORD **)(v8 + 16 * v9); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v8 + 8 * v11) == v10 )
      v13 = (_QWORD *)a1[1];
    else
      v13 = **(_QWORD ***)(v8 + 8 * v11 + 8);
    if ( i == v13 )
    {
      *a2 = v10;
      return a2;
    }
    v14 = i[2] - *a3;
    if ( !v14 )
      v14 = i[3] - a3[1];
    if ( !v14 )
      break;
  }
  v15 = *a3 - i[2];
  if ( *a3 == i[2] )
    v15 = a3[1] - i[3];
  if ( v15 )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
