/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBA3C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800A137C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerInst@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800C4C5C (-GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$share.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D8128 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800D86A8 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ??$emplace_back@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18010AA78 (--$emplace_back@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801680A0 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        __int64 *a2,
        _QWORD *a3)
{
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rbx
  __int64 v10; // rcx
  char v11; // di
  ULONGLONG TickCount64; // rcx
  char *v13; // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v14; // rbx
  std::_Ref_count_base **v15; // r12
  const struct Microsoft::Diagnostics::IScenarioDef **v16; // rcx
  __int64 v17; // r12
  const struct Microsoft::Diagnostics::ITriggerInst *v18; // rdi
  Microsoft::Diagnostics::UsageAnalyzer *v19; // rsi
  const struct _GUID *v20; // rax
  const struct Microsoft::Diagnostics::IScenarioDef *v21; // rdi
  __int64 v22; // r12
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  _QWORD *i; // rsi
  __int64 *NewInFlightScenario; // rax
  std::_Ref_count_base *v27; // rcx
  __int64 *v28; // rax
  __int64 *v29; // rax
  const void *v30; // rax
  std::_Ref_count_base **v31; // rbx
  std::_Ref_count_base *v33[2]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v34[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v35; // [rsp+60h] [rbp-21h] BYREF
  std::_Ref_count_base *v36; // [rsp+68h] [rbp-19h]
  std::_Ref_count_base *v37[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v38; // [rsp+80h] [rbp-1h] BYREF
  void *v39; // [rsp+90h] [rbp+Fh] BYREF
  std::_Ref_count_base **v40; // [rsp+98h] [rbp+17h]
  __int64 v41; // [rsp+A0h] [rbp+1Fh]
  char v42; // [rsp+E8h] [rbp+67h]
  const struct Microsoft::Diagnostics::IScenarioDef **v43; // [rsp+F0h] [rbp+6Fh]

  v6 = xmmword_18026EB38;
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)this,
    (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_18026EB38 + 200),
    (_DWORD *)xmmword_18026EB38 + 71);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v7,
    (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 608),
    (_DWORD *)v6 + 173);
  if ( (*(_BYTE *)(*a2 + 324) & 8) != 0 && (*(_BYTE *)(*a2 + 325) & 0x10) == 0 )
  {
    v9 = xmmword_18026EB38;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_18026EB38 + 200),
      (_DWORD *)xmmword_18026EB38 + 72);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v10,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v9 + 608),
      (_DWORD *)v9 + 174);
  }
  v11 = 0;
  v42 = 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 15) > 0x36EE80 )
  {
    *((_QWORD *)this + 15) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 13);
    *((_QWORD *)this + 17) = *((_QWORD *)this + 16);
  }
  Microsoft::Diagnostics::ScenarioManager::GetActionableScenariosByTrigger(
    (__int64)xmmword_18026EA98,
    &v39,
    (_BYTE *)*a2,
    (_QWORD **)this + 16);
  v13 = (char *)v39;
  v14 = (const struct Microsoft::Diagnostics::IScenarioDef **)v39;
  v15 = v40;
  v16 = v40;
  v43 = v40;
  while ( v14 != v16 )
  {
    v17 = ((char *)v15 - v13) >> 4;
    v18 = (const struct Microsoft::Diagnostics::ITriggerInst *)*a2;
    v19 = xmmword_18026EB38;
    v20 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14 + 16LL))(*v14);
    Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(v19, v20, v18, v17);
    v21 = *v14;
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 72LL))(*a2);
    v23 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v21 + 136LL))(v21);
    v24 = (_QWORD *)v23[1];
    for ( i = (_QWORD *)*v23;
          i != v24 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, *i);
          ++i )
    {
      ;
    }
    if ( i == v24 )
    {
      v11 = v42;
      goto LABEL_30;
    }
    v11 = 1;
    v42 = 1;
    *(_OWORD *)v33 = 0LL;
    Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, *v14);
    if ( !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14
                                                                                                 + 192LL))(*v14) )
    {
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
      NewInFlightScenario = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                              (__int64)this,
                              v34,
                              a2,
                              a3,
                              v14);
      std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
        v33,
        NewInFlightScenario);
      v27 = (std::_Ref_count_base *)v34[1];
LABEL_23:
      if ( v27 )
        std::_Ref_count_base::_Decref(v27);
      if ( !v33[0] )
        goto LABEL_27;
      goto LABEL_26;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14 + 192LL))(*v14) != 2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14
                                                                                                  + 192LL))(*v14) != 1
        || (unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this) )
      {
        goto LABEL_27;
      }
      v29 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)this, v37, a2, a3, v14);
      std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(v33, v29);
      v27 = v37[1];
      goto LABEL_23;
    }
    v28 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)this, &v35, a2, a3, v14);
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(v33, v28);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    if ( !v33[0] )
    {
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
      goto LABEL_27;
    }
LABEL_26:
    v30 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14 + 16LL))(*v14);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 11,
      (__int64)&v38,
      v30);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(v38 + 48);
LABEL_27:
    if ( v33[1] )
      std::_Ref_count_base::_Decref(v33[1]);
LABEL_30:
    v14 += 2;
    v15 = v40;
    v13 = (char *)v39;
    v16 = v43;
  }
  if ( v13 )
  {
    if ( v13 != (char *)v15 )
    {
      v31 = (std::_Ref_count_base **)(v13 + 8);
      do
      {
        if ( *v31 )
          std::_Ref_count_base::_Decref(*v31);
        v31 += 2;
      }
      while ( v31 - 1 != v15 );
      v13 = (char *)v39;
    }
    std::_Deallocate(v13, (v41 - (__int64)v13) >> 4, 0x10uLL);
  }
  return v11;
}
