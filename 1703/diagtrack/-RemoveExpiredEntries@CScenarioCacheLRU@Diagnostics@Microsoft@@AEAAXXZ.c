/*
 * XREFs of ?RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122C08
 * Callers:
 *     ?Clean@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801226A0 (-Clean@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801227D0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x180123308 (-erase@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::RemoveExpiredEntries(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  ULONGLONG TickCount64; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  while ( *((_QWORD *)this + 12) > (unsigned __int64)*((unsigned int *)this + 79) )
  {
    v3 = (char *)this + 88;
    v4 = *((_QWORD *)this + 11);
    if ( TickCount64 - *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL) <= *((unsigned int *)this + 78) )
      break;
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 16LL) + 16LL))(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL));
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      (char *)this + 104,
      &v6,
      v5);
    if ( v6 != *((_QWORD *)this + 14) )
      *(_QWORD *)(v6 + 48) = *(_QWORD *)v3;
    std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::erase(
      (char *)this + 88,
      &v7,
      *(_QWORD *)(*(_QWORD *)v3 + 8LL));
  }
}
