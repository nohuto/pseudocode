/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18010DD6C
 * Callers:
 *     ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x1800E5B80 (-GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AW4ScenarioActivityState@@AEBU_GU.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rsi
  _QWORD *i; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v5 = a3;
  v7 = 0LL;
  v8 = 2LL;
  do
  {
    v7 ^= *v5++;
    --v8;
  }
  while ( v8 );
  v9 = a1[3];
  v10 = a1[1];
  v11 = v7 & a1[6];
  v12 = 2 * v11;
  for ( i = *(_QWORD **)(v9 + 16 * v11); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v9 + 8 * v12) == v10 )
      v14 = (_QWORD *)a1[1];
    else
      v14 = **(_QWORD ***)(v9 + 8 * v12 + 8);
    if ( i == v14 )
    {
      *a2 = v10;
      return a2;
    }
    v15 = i[2] - *a3;
    if ( !v15 )
      v15 = i[3] - a3[1];
    if ( !v15 )
      break;
  }
  v16 = *a3 - i[2];
  if ( *a3 == i[2] )
    v16 = a3[1] - i[3];
  if ( v16 )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
