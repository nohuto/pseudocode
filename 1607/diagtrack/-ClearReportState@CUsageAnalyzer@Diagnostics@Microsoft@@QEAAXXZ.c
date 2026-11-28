/*
 * XREFs of ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330
 * Callers:
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0 (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18004FFC0 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Utils@Diagnostics@Microsoft@@CAXPEAVCUsageAnalyzer@12@@Z @ 0x18008CF8C (--$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@.c)
 *     ?ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ADC90 (-ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUProcessKey@@@Z @ 0x18001C60C (--$_Try_emplace@AEBUProcessKey@@$$V@-$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@D.c)
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18001C6BC (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18001F26C (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x180035FF0 (-_Init@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ??1AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180043954 (--1AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800439B8 (--0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x180043C00 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004BC0C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC88 (--0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  ULONGLONG TickCount64; // r15
  unsigned int v3; // eax
  __int64 v4; // rdi
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 *v18; // rbx
  __int64 *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // eax
  void *v23[6]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v24; // [rsp+50h] [rbp-49h]
  __int64 v25; // [rsp+58h] [rbp-41h]
  char *v26; // [rsp+60h] [rbp-39h]
  __int64 v27; // [rsp+68h] [rbp-31h]
  __int64 v28; // [rsp+70h] [rbp-29h]
  __int64 v29; // [rsp+78h] [rbp-21h]
  __int64 v30; // [rsp+80h] [rbp-19h]
  __int64 v31; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v32[80]; // [rsp+A0h] [rbp+7h] BYREF

  v23[5] = (void *)-2LL;
  TickCount64 = GetTickCount64();
  v3 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  std::_Check_C_return(v3);
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::clear((__int64)this + 552);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_Init(
    (char *)this + 544,
    8LL);
  std::unordered_map<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>>::_Try_emplace<ProcessKey const &,>(
    (__int64)this + 544,
    (__int64)&v31);
  v4 = v31;
  *(_DWORD *)(v31 + 32) = 0;
  *(_DWORD *)(v4 + 36) = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((_QWORD *)(v4 + 48));
  *(_QWORD *)(v4 + 40) = TickCount64;
  v5 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  std::_Check_C_return(v5);
  v6 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
  std::_Check_C_return(v6);
  memset(v32, 0, 0x20uLL);
  v7 = (__int64 *)Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData *)v32);
  v8 = (__int64 *)((char *)this + 688);
  if ( (__int64 *)((char *)this + 688) != v7 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear((char *)this + 688);
    v9 = *v8;
    *v8 = *v7;
    *v7 = v9;
    v10 = *((_QWORD *)this + 87);
    *((_QWORD *)this + 87) = v7[1];
    v7[1] = v10;
  }
  v11 = (__int64 *)((char *)this + 704);
  v12 = v7 + 2;
  if ( (__int64 *)((char *)this + 704) != v12 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear(v11);
    v24 = *v11;
    v13 = v24;
    *v11 = *v12;
    *v12 = v13;
    v25 = *((_QWORD *)this + 89);
    v14 = v25;
    *((_QWORD *)this + 89) = v12[1];
    v12[1] = v14;
  }
  Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::~AggregatedAsimovData((Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData *)v32);
  v15 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
  std::_Check_C_return(v15);
  v26 = (char *)this + 720;
  v16 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
  std::_Check_C_return(v16);
  memset(v23, 0, 0x28uLL);
  v17 = Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats *)v23);
  *((_OWORD *)this + 50) = *(_OWORD *)v17;
  *((_DWORD *)this + 204) = *(_DWORD *)(v17 + 16);
  v18 = (__int64 *)((char *)this + 824);
  v19 = (__int64 *)(v17 + 24);
  if ( (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 824) != (Microsoft::Diagnostics::CUsageAnalyzer *)(v17 + 24) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 824);
    v27 = *v18;
    v20 = v27;
    *v18 = *v19;
    *v19 = v20;
    v28 = *((_QWORD *)this + 104);
    v21 = v28;
    *((_QWORD *)this + 104) = v19[1];
    v19[1] = v21;
  }
  v29 = *(_QWORD *)v23[3];
  v30 = v29;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear(&v23[3]);
  std::_Deallocate(v23[3], 1uLL, 0x50uLL);
  v22 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
  std::_Check_C_return(v22);
  _InterlockedExchange64((volatile __int64 *)this + 57, TickCount64);
}
