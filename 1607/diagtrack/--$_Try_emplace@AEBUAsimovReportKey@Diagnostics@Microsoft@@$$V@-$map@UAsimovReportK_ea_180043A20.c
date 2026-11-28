/*
 * XREFs of ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180043A20
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@CUsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18007DD7C (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U-$less@UAs.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@1@@Z @ 0x180043D98 (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180043FD0 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_180043FD0.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v4; // r12
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // r13
  int v9; // ebp
  unsigned int v10; // r15d
  _QWORD *v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r14
  size_t v15; // r8
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdi
  size_t v21; // r8
  const void *v22; // rcx
  int v23; // eax
  __int64 v25; // rax
  __int64 *v26; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v27; // [rsp+88h] [rbp+10h]

  v27 = a2;
  v26 = a1;
  v4 = a2;
  v5 = a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  v8 = (__int64 *)*a1;
  v9 = 1;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v10 = *((_DWORD *)a3 + 8);
    do
    {
      v11 = v7 + 4;
      v12 = *((_DWORD *)v7 + 16);
      if ( v12 < v10 )
        goto LABEL_37;
      if ( v12 != v10 )
        goto LABEL_15;
      v13 = a3[2];
      if ( (unsigned __int64)a3[3] < 0x10 )
        a2 = a3;
      else
        a2 = (_QWORD *)*a3;
      v14 = v7[6];
      v15 = a3[2];
      if ( v14 < v13 )
        v15 = v7[6];
      if ( (unsigned __int64)v7[7] >= 0x10 )
        v11 = (_QWORD *)*v11;
      if ( v15 )
        v16 = memcmp_0(v11, a2, v15);
      else
        v16 = 0;
      if ( !v16 )
      {
        if ( v14 < v13 )
          v16 = -1;
        else
          v16 = v14 != v13;
      }
      if ( v16 < 0 )
      {
LABEL_37:
        v7 = (__int64 *)v7[2];
      }
      else
      {
LABEL_15:
        v8 = v7;
        v7 = (__int64 *)*v7;
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
    v4 = v27;
    v9 = 1;
    v5 = v26;
  }
  if ( v8 == v6 )
    goto LABEL_40;
  a2 = v8 + 4;
  v17 = *((_DWORD *)a3 + 8);
  v18 = *((_DWORD *)v8 + 16);
  if ( v17 < v18 )
    goto LABEL_40;
  if ( v17 != v18 )
    goto LABEL_35;
  v19 = v8[6];
  if ( (unsigned __int64)v8[7] >= 0x10 )
    a2 = (_QWORD *)*a2;
  v20 = a3[2];
  v21 = v8[6];
  if ( v20 < v19 )
    v21 = a3[2];
  if ( (unsigned __int64)a3[3] < 0x10 )
    v22 = a3;
  else
    v22 = (const void *)*a3;
  if ( v21 )
    v23 = memcmp_0(v22, a2, v21);
  else
    v23 = 0;
  if ( !v23 )
  {
    if ( v20 < v19 )
    {
      v23 = -1;
    }
    else
    {
      if ( v20 == v19 )
        v9 = 0;
      v23 = v9;
    }
  }
  if ( v23 < 0 )
  {
LABEL_40:
    v26 = a3;
    v25 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
            v5,
            a2,
            &v26);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>,void *> *>(
      (_DWORD)v5,
      (unsigned int)&v26,
      (_DWORD)v8,
      v25 + 32,
      v25);
    *v4 = v26;
    *((_BYTE *)v4 + 8) = 1;
  }
  else
  {
LABEL_35:
    *v4 = v8;
    *((_BYTE *)v4 + 8) = 0;
  }
  return v4;
}
