/*
 * XREFs of ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?push_back@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x180041264 (-push_back@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?CanEscalateByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x1800414B0 (-CanEscalateByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800435A0 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?CanReportByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z @ 0x180067200 (-CanReportByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r13
  _RTL_CRITICAL_SECTION *v6; // rsi
  _QWORD **v7; // rdi
  _QWORD *i; // rbx
  __int64 (__fastcall *v9)(Microsoft::Diagnostics::CScenarioCacheLRU *); // r15
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64); // r15
  char v12; // al
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  __int64 (__fastcall *v16)(__int64, __int64); // r15
  char CanReportByType; // al
  __int64 v18[2]; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+40h] [rbp-18h]
  char v20; // [rsp+48h] [rbp-10h]
  __int64 v23; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a3;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 200);
  v19 = (_RTL_CRITICAL_SECTION *)(a1 + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
  v20 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
    a1 + 256,
    &v23,
    v3);
  if ( v23 != *(_QWORD *)(a1 + 256) )
  {
    v7 = *(_QWORD ***)(v23 + 32);
    for ( i = *v7; i != v7; i = (_QWORD *)*i )
    {
      v9 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioCacheLRU *))(**(_QWORD **)(a1 + 696) + 8LL);
      if ( v9 == Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById )
        Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById(*(Microsoft::Diagnostics::CScenarioCacheLRU **)(a1 + 696));
      else
        ((void (__fastcall *)(_QWORD, __int64 *, _QWORD *))v9)(*(_QWORD *)(a1 + 696), v18, i + 2);
      if ( v18[0] )
      {
        v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18[0] + 136LL);
        LOBYTE(v10) = -1;
        v12 = v11 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanEscalateByType
            ? Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanEscalateByType(v18[0], v10)
            : v11(v18[0], v10);
        if ( v12
          || ((v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18[0] + 104LL),
               LOBYTE(v13) = -1,
               v16 != Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanReportByType)
            ? (CanReportByType = v16(v18[0], v13))
            : (CanReportByType = Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanReportByType(v18[0], v13)),
              CanReportByType) )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back(a2, v18);
        }
      }
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v18);
    }
    v3 = a3;
    v6 = v19;
  }
  LeaveCriticalSection(v6);
  v14 = *(std::_Ref_count_base **)(v3 + 8);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a2;
}
