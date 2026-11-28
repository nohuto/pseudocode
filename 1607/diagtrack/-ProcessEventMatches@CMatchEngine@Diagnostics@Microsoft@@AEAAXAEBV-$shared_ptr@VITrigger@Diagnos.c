/*
 * XREFs of ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000A428 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ?ReportScenarioProcessEvent@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITrigger@23@K@Z @ 0x1800920D0 (-ReportScenarioProcessEvent@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITrigger@2.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800976C8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800BA040 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD770 (-_Reserve@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C0728 (-IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV-$shared_ptr@VITrigger@Diag.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800C61DC (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800C7090 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C70B8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  ULONGLONG TickCount64; // rax
  Microsoft::Diagnostics::CETWTrigger **v10; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base **v12; // rdx
  __int64 *v13; // rbx
  std::_Ref_count_base **v14; // r13
  __int64 *v15; // rdi
  __int64 v16; // r13
  const struct ITrigger *v17; // rsi
  Microsoft::Diagnostics::CUsageAnalyzer *v18; // r14
  const struct _GUID *v19; // rax
  _QWORD *v20; // rax
  __int64 *NewInFlightScenario; // rax
  std::_Ref_count_base *v22; // rcx
  __int64 *v23; // rax
  __int64 *v24; // rax
  const void *v25; // rax
  _QWORD *v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // r14
  _QWORD *v30; // rcx
  __int64 *v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rcx
  std::_Ref_count_base *v34[2]; // [rsp+28h] [rbp-69h] BYREF
  void *v35; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base **v36; // [rsp+40h] [rbp-51h]
  __int64 v37; // [rsp+48h] [rbp-49h]
  __int64 v38; // [rsp+50h] [rbp-41h] BYREF
  std::_Ref_count_base *v39; // [rsp+58h] [rbp-39h]
  __int64 v40; // [rsp+60h] [rbp-31h]
  __int64 v41; // [rsp+68h] [rbp-29h] BYREF
  __int64 v42; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v43[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v44; // [rsp+98h] [rbp+7h] BYREF
  std::_Ref_count_base *v45; // [rsp+A0h] [rbp+Fh]
  std::_Ref_count_base *v46[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v47; // [rsp+F8h] [rbp+67h]

  v40 = -2LL;
  v4 = (__int64)*(&xmmword_1801CF040 + 1);
  Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    a1,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)*(&xmmword_1801CF040 + 1) + 312),
    (_DWORD *)*(&xmmword_1801CF040 + 1) + 99);
  Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v5,
    (struct _Mtx_internal_imp_t *)(v4 + 720),
    (_DWORD *)(v4 + 804));
  if ( (*(_BYTE *)(*a2 + 36) & 0x10) != 0 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 104LL))(*a2) )
  {
    v7 = (__int64)*(&xmmword_1801CF040 + 1);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v6,
      (Microsoft::Diagnostics::CSystemStateManager *)((char *)*(&xmmword_1801CF040 + 1) + 312),
      (_DWORD *)*(&xmmword_1801CF040 + 1) + 100);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (struct _Mtx_internal_imp_t *)(v7 + 720),
      (_DWORD *)(v7 + 808));
  }
  v47 = 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *(_QWORD *)(a1 + 40) > 0x36EE80 )
  {
    *(_QWORD *)(a1 + 40) = TickCount64;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((_QWORD *)(a1 + 24));
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  }
  v10 = (Microsoft::Diagnostics::CETWTrigger **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                  &v41,
                                                  a2);
  Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(
    (__int64)qword_1801CEFA8,
    &v35,
    v10,
    (_QWORD **)(a1 + 48));
  v12 = (std::_Ref_count_base **)v35;
  v13 = (__int64 *)v35;
  v14 = v36;
  v15 = (__int64 *)v36;
  while ( v13 != v15 )
  {
    v16 = ((char *)v14 - (char *)v12) >> 4;
    v17 = (const struct ITrigger *)*a2;
    v18 = *(&xmmword_1801CF040 + 1);
    v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 32LL))(*v13);
    Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioProcessEvent(v18, v19, v17, v16);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v13 + 216LL))(*v13, &v38);
    v20 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v42, a2);
    if ( !Microsoft::Diagnostics::CScenarioStateModel::IsScenarioTrigger(v38, v20) )
      goto LABEL_36;
    v47 = 1;
    *(_OWORD *)v34 = 0LL;
    Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(a1, v13);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 264LL))(*v13) )
    {
      Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(a1, a2, v13);
      NewInFlightScenario = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(a1, v43, a2, v13);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v34,
        NewInFlightScenario);
      v22 = (std::_Ref_count_base *)v43[1];
LABEL_19:
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      if ( !v34[0] )
        goto LABEL_34;
LABEL_22:
      v25 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 32LL))(*v13);
      v26 = (_QWORD *)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                        (__int64 *)(a1 + 8),
                        v25);
      v27 = v26[1];
      if ( (unsigned __int64)v34 >= v27 || *v26 > (unsigned __int64)v34 )
      {
        if ( v27 == v26[2] )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)v26);
        v30 = (_QWORD *)v26[1];
        if ( v30 )
        {
          v31 = (__int64 *)v34;
LABEL_32:
          std::shared_ptr<long>::shared_ptr<long>(v30, v31);
        }
      }
      else
      {
        v28 = (unsigned __int64)v34 - *v26;
        if ( v27 == v26[2] )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)v26);
        v29 = *v26 + (v28 & 0xFFFFFFFFFFFFFFF0uLL);
        v30 = (_QWORD *)v26[1];
        if ( v30 )
        {
          v31 = (__int64 *)v29;
          goto LABEL_32;
        }
      }
      v26[1] += 16LL;
      goto LABEL_34;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 264LL))(*v13) == 2 )
    {
      v23 = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(a1, &v44, a2, v13);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v34,
        v23);
      if ( v45 )
        std::_Ref_count_base::_Decref(v45);
      if ( !v34[0] )
      {
        Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(a1, a2, v13);
        goto LABEL_34;
      }
      goto LABEL_22;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 264LL))(*v13) == 1
      && !(unsigned __int8)Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(a1, a2, v13) )
    {
      v24 = Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(a1, v46, a2, v13);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v34,
        v24);
      v22 = v46[1];
      goto LABEL_19;
    }
LABEL_34:
    if ( v34[1] )
      std::_Ref_count_base::_Decref(v34[1]);
LABEL_36:
    v11 = v39;
    if ( v39 )
      std::_Ref_count_base::_Decref(v39);
    v13 += 2;
    v14 = v36;
    v12 = (std::_Ref_count_base **)v35;
  }
  if ( !v47 )
  {
    v32 = (__int64)*(&xmmword_1801CF040 + 1);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      (__int64)v11,
      (Microsoft::Diagnostics::CSystemStateManager *)((char *)*(&xmmword_1801CF040 + 1) + 312),
      (_DWORD *)*(&xmmword_1801CF040 + 1) + 101);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v33,
      (struct _Mtx_internal_imp_t *)(v32 + 720),
      (_DWORD *)(v32 + 812));
    v14 = v36;
    v12 = (std::_Ref_count_base **)v35;
  }
  if ( v12 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy((__int64)v11, v12, v14);
    std::_Deallocate((char *)v35, (v37 - (__int64)v35) >> 4, 0x10uLL);
  }
}
