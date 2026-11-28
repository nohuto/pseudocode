/*
 * XREFs of ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180027B0C (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerDef@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18003B138 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shar.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180066AD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ReportCandidateTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1800E0D54 (-ReportCandidateTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@2.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180116FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801171E8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Di.c)
 *     ??$emplace_back@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x180145304 (--$emplace_back@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  Microsoft::Diagnostics::CUsageAnalyzer *v4; // rbx
  __int64 v5; // rcx
  char v6; // r14
  ULONGLONG TickCount64; // rax
  Microsoft::Diagnostics::CScenarioManager *v8; // rdi
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base **v11; // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v12; // rbx
  std::_Ref_count_base **v13; // r13
  const struct Microsoft::Diagnostics::IScenarioDef **v14; // rsi
  Microsoft::Diagnostics::CUsageAnalyzer *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  Microsoft::Diagnostics::CUsageAnalyzer *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r13
  const struct Microsoft::Diagnostics::ITriggerInst *v21; // rdi
  Microsoft::Diagnostics::CUsageAnalyzer *v22; // r14
  const struct _GUID *v23; // rax
  const struct Microsoft::Diagnostics::IScenarioDef *v24; // rdi
  __int64 v25; // r13
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  _QWORD *i; // r14
  __int64 NewInFlightScenario; // rax
  std::_Ref_count_base *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  std::_Ref_count_base **v34; // rbx
  std::_Ref_count_base *v35[2]; // [rsp+30h] [rbp-31h] BYREF
  char v36[8]; // [rsp+40h] [rbp-21h] BYREF
  std::_Ref_count_base *v37; // [rsp+48h] [rbp-19h]
  char v38[8]; // [rsp+50h] [rbp-11h] BYREF
  std::_Ref_count_base *v39; // [rsp+58h] [rbp-9h]
  char v40[8]; // [rsp+60h] [rbp-1h] BYREF
  std::_Ref_count_base *v41; // [rsp+68h] [rbp+7h]
  __int64 v42; // [rsp+70h] [rbp+Fh] BYREF
  void *v43; // [rsp+80h] [rbp+1Fh] BYREF
  std::_Ref_count_base **v44; // [rsp+88h] [rbp+27h]
  __int64 v45; // [rsp+90h] [rbp+2Fh]
  char v46; // [rsp+C8h] [rbp+67h]

  v4 = xmmword_18024C568;
  Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    this,
    (char *)xmmword_18024C568 + 168,
    (char *)xmmword_18024C568 + 252);
  Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v5,
    (char *)v4 + 576,
    (char *)v4 + 660);
  if ( (*((_BYTE *)*a2 + 120) & 0x10) != 0
    && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 136LL))(*a2) )
  {
    v18 = xmmword_18024C568;
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v17,
      (char *)xmmword_18024C568 + 168,
      (char *)xmmword_18024C568 + 256);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v19,
      (char *)v18 + 576,
      (char *)v18 + 664);
  }
  v6 = 0;
  v46 = 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 5) > 0x36EE80 )
  {
    *((_QWORD *)this + 5) = TickCount64;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((char *)this + 24);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  }
  v8 = xmmword_18024C4C8;
  v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 176LL))(*a2);
  Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(v8, &v43, v9, (char *)this + 48);
  v11 = (std::_Ref_count_base **)v43;
  v12 = (const struct Microsoft::Diagnostics::IScenarioDef **)v43;
  v13 = v44;
  v14 = v44;
  while ( v12 != v14 )
  {
    v20 = ((char *)v13 - (char *)v11) >> 4;
    v21 = *a2;
    v22 = xmmword_18024C568;
    v23 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v12 + 16LL))(*v12);
    Microsoft::Diagnostics::CUsageAnalyzer::ReportCandidateTrigger(v22, v23, v21, v20);
    v24 = *v12;
    v25 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 176LL))(*a2);
    v26 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v24 + 136LL))(v24);
    v27 = (_QWORD *)v26[1];
    for ( i = (_QWORD *)*v26;
          i != v27 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 16LL))(v25, *i);
          ++i )
    {
      ;
    }
    if ( i == v27 )
    {
      v6 = v46;
      goto LABEL_34;
    }
    v6 = 1;
    v46 = 1;
    *(_OWORD *)v35 = 0LL;
    Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(this, *v12);
    if ( !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v12
                                                                                                 + 184LL))(*v12) )
    {
      Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(this);
      NewInFlightScenario = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(this, v36, a2, v12);
      std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v35, NewInFlightScenario);
      v30 = v37;
LABEL_27:
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( !v35[0] )
        goto LABEL_31;
LABEL_30:
      v33 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v12 + 16LL))(*v12);
      std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
        (char *)this + 8,
        &v42,
        v33);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>(
        v42 + 48,
        v35);
      goto LABEL_31;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v12 + 184LL))(*v12) == 2 )
    {
      v31 = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(this, v38, a2, v12);
      std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v35, v31);
      if ( v39 )
        std::_Ref_count_base::_Decref(v39);
      if ( !v35[0] )
      {
        Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(this);
        goto LABEL_31;
      }
      goto LABEL_30;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v12 + 184LL))(*v12) == 1
      && !(unsigned __int8)Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(this) )
    {
      v32 = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(this, v40, a2, v12);
      std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v35, v32);
      v30 = v41;
      goto LABEL_27;
    }
LABEL_31:
    v10 = v35[1];
    if ( v35[1] )
      std::_Ref_count_base::_Decref(v35[1]);
LABEL_34:
    v12 += 2;
    v13 = v44;
    v11 = (std::_Ref_count_base **)v43;
  }
  if ( !v6 )
  {
    v15 = xmmword_18024C568;
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v10,
      (char *)xmmword_18024C568 + 168,
      (char *)xmmword_18024C568 + 260);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v16,
      (char *)v15 + 576,
      (char *)v15 + 668);
    v13 = v44;
    v11 = (std::_Ref_count_base **)v43;
  }
  if ( v11 )
  {
    if ( v11 != v13 )
    {
      v34 = v11 + 1;
      do
      {
        if ( *v34 )
          std::_Ref_count_base::_Decref(*v34);
        v34 += 2;
      }
      while ( v34 - 1 != v13 );
      v11 = (std::_Ref_count_base **)v43;
    }
    std::_Deallocate(v11, (v45 - (__int64)v11) >> 4, 0x10uLL);
  }
}
