/*
 * XREFs of ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800652A0
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180027900 (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE8FC (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@1@@Z @ 0x180065634 (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180065A8C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_180065A8C.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

const void ***__fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        const void **a1,
        const void **a2,
        const void **a3)
{
  __int64 *v3; // rbx
  const void ***v5; // r12
  const void **v6; // r14
  __int64 *v7; // r13
  __int64 *v8; // rdi
  unsigned int v9; // ebp
  unsigned int v10; // eax
  _QWORD *v11; // rcx
  const void *v12; // rdx
  size_t *v13; // rax
  size_t v14; // r15
  const void *v15; // r14
  size_t v16; // r8
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  const void **v20; // rcx
  unsigned __int64 v21; // rdi
  const void *v22; // rbx
  size_t v23; // r8
  int v24; // eax
  __int64 v26; // rax
  const void **v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v28; // [rsp+88h] [rbp+20h]

  v27 = a1;
  v3 = (__int64 *)*a1;
  v5 = (const void ***)a2;
  v28 = v3;
  v6 = a1;
  v7 = v3;
  v8 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    v9 = *((_DWORD *)a3 + 8);
    do
    {
      v10 = *((_DWORD *)v8 + 16);
      v11 = v8 + 4;
      if ( v10 < v9 )
        goto LABEL_31;
      if ( v10 != v9 )
        goto LABEL_13;
      if ( (unsigned __int64)a3[3] < 0x10 )
        v12 = a3;
      else
        v12 = *a3;
      v13 = (size_t *)(v8 + 6);
      if ( (unsigned __int64)v8[7] >= 0x10 )
        v11 = (_QWORD *)*v11;
      v14 = *v13;
      v15 = a3[2];
      v16 = *v13;
      if ( (unsigned __int64)v15 < *v13 )
        v16 = (size_t)a3[2];
      v17 = memcmp_0(v11, v12, v16);
      if ( !v17 )
      {
        if ( v14 < (unsigned __int64)v15 )
          v17 = -1;
        else
          v17 = v14 > (unsigned __int64)v15;
      }
      if ( v17 < 0 )
      {
LABEL_31:
        v8 = (__int64 *)v8[2];
      }
      else
      {
LABEL_13:
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v3 = v28;
    v6 = v27;
  }
  if ( v7 == v3 )
    goto LABEL_36;
  v18 = *((_DWORD *)v7 + 16);
  a2 = (const void **)(v7 + 4);
  v19 = *((_DWORD *)a3 + 8);
  if ( v19 < v18 )
    goto LABEL_36;
  if ( v19 != v18 )
    goto LABEL_29;
  if ( (unsigned __int64)v7[7] >= 0x10 )
    a2 = (const void **)*a2;
  v20 = (unsigned __int64)a3[3] < 0x10 ? a3 : (const void **)*a3;
  v21 = v7[6];
  v22 = a3[2];
  v23 = v21 < (unsigned __int64)v22 ? v7[6] : (size_t)a3[2];
  v24 = memcmp_0(v20, a2, v23);
  if ( !v24 )
  {
    if ( (unsigned __int64)v22 < v21 )
      v24 = -1;
    else
      v24 = (unsigned __int64)v22 > v21;
  }
  if ( v24 < 0 )
  {
LABEL_36:
    v27 = a3;
    v26 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
            v6,
            a2,
            &v27);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>,void *> *>(
      v6,
      &v27,
      v7,
      v26 + 32,
      v26);
    *v5 = v27;
    *((_BYTE *)v5 + 8) = 1;
  }
  else
  {
LABEL_29:
    *v5 = (const void **)v7;
    *((_BYTE *)v5 + 8) = 0;
  }
  return v5;
}
