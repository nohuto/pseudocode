/*
 * XREFs of ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180013990
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180013D54 (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node@U.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800142A8 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

const void ***__fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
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
  const void *v13; // r14
  size_t v14; // r15
  size_t v15; // r8
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  const void **v19; // rcx
  unsigned __int64 v20; // rdi
  const void *v21; // rbx
  size_t v22; // r8
  int v23; // eax
  __int64 v25; // rax
  const void **v26; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v27; // [rsp+88h] [rbp+20h]

  v26 = a1;
  v3 = (__int64 *)*a1;
  v5 = (const void ***)a2;
  v27 = v3;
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
      if ( (unsigned __int64)v8[7] >= 0x10 )
        v11 = (_QWORD *)*v11;
      v13 = a3[2];
      v14 = v8[6];
      v15 = v14;
      if ( (unsigned __int64)v13 < v14 )
        v15 = (size_t)a3[2];
      v16 = memcmp_0(v11, v12, v15);
      if ( !v16 )
      {
        if ( v14 < (unsigned __int64)v13 )
          v16 = -1;
        else
          v16 = v14 > (unsigned __int64)v13;
      }
      if ( v16 < 0 )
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
    v3 = v27;
    v6 = v26;
  }
  if ( v7 == v3 )
    goto LABEL_34;
  v17 = *((_DWORD *)v7 + 16);
  a2 = (const void **)(v7 + 4);
  v18 = *((_DWORD *)a3 + 8);
  if ( v18 < v17 )
    goto LABEL_34;
  if ( v18 != v17 )
    goto LABEL_29;
  if ( (unsigned __int64)v7[7] >= 0x10 )
    a2 = (const void **)*a2;
  v19 = (unsigned __int64)a3[3] < 0x10 ? a3 : (const void **)*a3;
  v20 = v7[6];
  v21 = a3[2];
  v22 = v20 < (unsigned __int64)v21 ? v7[6] : (size_t)a3[2];
  v23 = memcmp_0(v19, a2, v22);
  if ( !v23 )
  {
    if ( (unsigned __int64)v21 < v20 )
      v23 = -1;
    else
      v23 = (unsigned __int64)v21 > v20;
  }
  if ( v23 < 0 )
  {
LABEL_34:
    v26 = a3;
    v25 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
            v6,
            a2,
            &v26);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      v6,
      &v26,
      v7,
      v25 + 32,
      v25);
    *v5 = v26;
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
