/*
 * XREFs of _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x18005AB1E
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800D134C (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V_ea_1800D134C.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D1480 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rax
  int v12; // [rsp+18h] [rbp-30h]

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x61,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocachelru.cpp",
    (const char *)v3,
    v12);
  v4 = *(_QWORD *)(a2 + 160);
  v5 = *(_QWORD *)(v4 + 16);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 48) + 32LL))(*(_QWORD *)(a2 + 48));
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    v4 + 8,
    a2 + 160,
    v6);
  if ( *(_QWORD *)(a2 + 160) != v5 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 48) + 32LL))(*(_QWORD *)(a2 + 48));
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
      v4 + 8,
      v7);
  }
  v8 = *(_QWORD **)(v4 + 136);
  if ( (_QWORD *)*v8 != v8 )
  {
    v9 = v8[1];
    if ( *(_QWORD *)(v9 + 16) == *(_QWORD *)(a2 + 48) )
      std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase(v4 + 136, a2 + 160, v9);
  }
  v10 = *(_QWORD **)(a2 + 168);
  *v10 = 0LL;
  v10[1] = 0LL;
  return &loc_180075615;
}
