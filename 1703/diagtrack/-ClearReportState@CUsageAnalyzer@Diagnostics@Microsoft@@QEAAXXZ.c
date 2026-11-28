/*
 * XREFs of ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027F28
 * Callers:
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077590 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@General@Utils@Diagnostics@Microsoft@@CAXPEAVCUsageAnalyzer@23@@Z @ 0x1800DA9F0 (--$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@.c)
 *     ?ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FA618 (-ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180012EA4 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180012F30 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x180013058 (-_Init@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18001377C (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x180013BC0 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800651D4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 *     ??0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065248 (--0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1800659F0 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800732A4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180073318 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073378 (--0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  ULONGLONG TickCount64; // r15
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 *v19; // rdi
  __int64 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  void *v24[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[8]; // [rsp+E0h] [rbp-20h] BYREF
  void *v42[13]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v43; // [rsp+178h] [rbp+78h] BYREF

  v28 = -2LL;
  TickCount64 = GetTickCount64();
  v3 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
  if ( v3 )
    std::_Throw_C_error(v3);
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::clear((__int64)this + 408);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_Init(
    (_QWORD *)this + 50,
    8LL);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (_QWORD *)this + 50,
    &v43,
    &Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey);
  v29 = *((_QWORD *)this + 51);
  v5 = v43;
  if ( v43 == v29 )
  {
    v25 = v4;
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
      (__int64)this + 400,
      (__int64)&v26,
      v4,
      (__int64)&v25);
    v5 = v26;
  }
  else
  {
    v26 = v43;
    v27 = 0;
  }
  *(_DWORD *)(v5 + 32) = 0;
  *(_DWORD *)(v5 + 36) = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((_QWORD *)(v5 + 48));
  *(_QWORD *)(v5 + 40) = TickCount64;
  v6 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  if ( v7 )
    std::_Throw_C_error(v7);
  memset(v24, 0, sizeof(v24));
  v8 = (__int64 *)Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData *)v24);
  v9 = (__int64 *)((char *)this + 544);
  if ( (__int64 *)((char *)this + 544) != v8 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear((char *)this + 544);
    v30 = *v9;
    v10 = v30;
    *v9 = *v8;
    *v8 = v10;
    v31 = *((_QWORD *)this + 69);
    v11 = v31;
    *((_QWORD *)this + 69) = v8[1];
    v8[1] = v11;
  }
  v12 = (__int64 *)((char *)this + 560);
  v13 = v8 + 2;
  if ( (__int64 *)((char *)this + 560) != v13 )
  {
    std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::clear(v12);
    v32 = *v12;
    v14 = v32;
    *v12 = *v13;
    *v13 = v14;
    v33 = *((_QWORD *)this + 71);
    v15 = v33;
    *((_QWORD *)this + 71) = v13[1];
    v13[1] = v15;
  }
  v34 = *(_QWORD *)v24[2];
  v35 = v34;
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::clear(&v24[2]);
  std::_Deallocate(v24[2], 1uLL, 0x50uLL);
  v36 = *(_QWORD *)v24[0];
  v37 = v36;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear(v24);
  std::_Deallocate(v24[0], 1uLL, 0x80uLL);
  v16 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  if ( v16 )
    std::_Throw_C_error(v16);
  v17 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
  if ( v17 )
    std::_Throw_C_error(v17);
  memset(v42, 0, 0x28uLL);
  v18 = Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats *)v42);
  *((_OWORD *)this + 41) = *(_OWORD *)v18;
  *((_DWORD *)this + 168) = *(_DWORD *)(v18 + 16);
  v19 = (__int64 *)((char *)this + 680);
  v20 = (__int64 *)(v18 + 24);
  if ( (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 680) != (Microsoft::Diagnostics::CUsageAnalyzer *)(v18 + 24) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 680);
    v38 = *v19;
    v21 = v38;
    *v19 = *v20;
    *v20 = v21;
    v39 = *((_QWORD *)this + 86);
    v22 = v39;
    *((_QWORD *)this + 86) = v20[1];
    v20[1] = v22;
  }
  v40 = *(_QWORD *)v42[3];
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::erase(
    &v42[3],
    v41);
  std::_Deallocate(v42[3], 1uLL, 0x58uLL);
  v23 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
  if ( v23 )
    std::_Throw_C_error(v23);
  _InterlockedExchange64((volatile __int64 *)this + 39, TickCount64);
}
