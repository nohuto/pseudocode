/*
 * XREFs of ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5CD4
 * Callers:
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E5780 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800E58A0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ?erase@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800E6480 (-erase@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  ULONGLONG TickCount64; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  while ( *((_QWORD *)this + 12) > (unsigned __int64)*((unsigned int *)this + 79) )
  {
    v3 = (char *)this + 88;
    v4 = *((_QWORD *)this + 11);
    if ( TickCount64 - *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL) <= *((unsigned int *)this + 78) )
      break;
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 16LL) + 16LL))(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL));
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      (__int64)this + 104,
      (__int64)&v6,
      v5);
    if ( v6 != *((_QWORD *)this + 14) )
      *(_QWORD *)(v6 + 48) = *(_QWORD *)v3;
    std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::erase(
      (char *)this + 88,
      &v7,
      *(_QWORD *)(*(_QWORD *)v3 + 8LL));
  }
}
