/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18010AA78
 * Callers:
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1800D8664 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7828 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18010BCB0 (-GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$CBUCacheT.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v4; // rax
  std::_Ref_count_base **v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  std::_Ref_count_base **v11; // rax
  __int64 v12; // r15
  std::_Ref_count_base **v13; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = *(std::_Ref_count_base ***)(a1 + 16);
  v5 = *(std::_Ref_count_base ***)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = ((__int64)v5 - *(_QWORD *)a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = ((__int64)v4 - *(_QWORD *)a1) >> 4;
    v9 = v8 >> 1;
    if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (std::_Ref_count_base **)std::_Allocate(v10, 0x10uLL, 1);
    v12 = (__int64)v11;
    v15 = (char *)v11;
    try
    {
      v13 = &v11[2 * v6];
      if ( v13 )
      {
        *v13 = *a2;
        v13[1] = a2[1];
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        *(std::_Ref_count_base ***)a1,
        *(std::_Ref_count_base ***)(a1 + 8),
        v11);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[16 * v6 + 8];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v10, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
    {
      *v5 = *a2;
      v5[1] = a2[1];
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    *(_QWORD *)(a1 + 8) += 16LL;
  }
}
