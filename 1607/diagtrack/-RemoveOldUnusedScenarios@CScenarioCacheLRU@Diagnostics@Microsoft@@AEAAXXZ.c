/*
 * XREFs of ?RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040DC4
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800D0EA0 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800D134C (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V_ea_1800D134C.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::RemoveOldUnusedScenarios(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  __int64 **v2; // rsi
  ULONGLONG TickCount64; // rbp
  __int64 i; // rbx
  __int64 v5; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 **)((char *)this + 152);
  TickCount64 = GetTickCount64();
  for ( i = **v2;
        (__int64 *)i != *v2 && *(_QWORD *)(i + 32) + (unsigned __int64)*((unsigned int *)this + 66) <= TickCount64;
        i = *(_QWORD *)std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase((char *)this + 152, &v6, i) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(i + 16) + 32LL))(*(_QWORD *)(i + 16));
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
      (char *)this + 8,
      v5);
  }
}
