/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1800E261C
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800DCFA0 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V_ea_1800DCFA0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        const void **a3)
{
  const void **v4; // rsi
  __int64 *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rdx
  size_t *v9; // r15
  size_t *v10; // rbp
  size_t v11; // rbp
  size_t v12; // r8
  int v13; // eax
  __int64 *result; // rax

  v4 = a3;
  v6 = std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::_Lbound<std::string>(
         a1,
         a3);
  v7 = (__int64)v6;
  if ( v6 == (__int64 *)*a1 )
    goto LABEL_13;
  v8 = v6 + 4;
  v9 = (size_t *)(v6 + 6);
  if ( (unsigned __int64)v6[7] >= 0x10 )
    v8 = (_QWORD *)*v8;
  v10 = (size_t *)(v4 + 2);
  if ( (unsigned __int64)v4[3] >= 0x10 )
    v4 = (const void **)*v4;
  v11 = *v10;
  v12 = v11;
  if ( *v9 < v11 )
    v12 = *v9;
  v13 = memcmp_0(v4, v8, v12);
  if ( !v13 )
  {
    if ( v11 >= *v9 )
      v13 = v11 > *v9;
    else
      v13 = -1;
  }
  if ( v13 < 0 )
LABEL_13:
    v7 = *a1;
  result = a2;
  *a2 = v7;
  return result;
}
