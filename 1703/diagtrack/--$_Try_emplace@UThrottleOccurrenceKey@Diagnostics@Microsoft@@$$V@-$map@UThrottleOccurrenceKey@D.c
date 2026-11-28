/*
 * XREFs of ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x180171A68
 * Callers:
 *     ?ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171D8C (-ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800DCFA0 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V_ea_1800DCFA0.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18017024C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Micr.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180170660 (--$_Insert_hint@AEAU-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  size_t *v10; // r15
  const void *v11; // rcx
  size_t v12; // r14
  size_t v13; // r8
  int v14; // eax
  char *v15; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::_Lbound<std::string>(
         a1,
         (const void **)a3);
  v8 = (__int64)v6;
  if ( v6 == (__int64 *)*a1 )
    goto LABEL_15;
  v9 = v6 + 4;
  v10 = (size_t *)(v6 + 6);
  if ( (unsigned __int64)v6[7] >= 0x10 )
    v9 = (_QWORD *)*v9;
  if ( *(_QWORD *)(a3 + 24) < 0x10uLL )
    v11 = (const void *)a3;
  else
    v11 = *(const void **)a3;
  v12 = *(_QWORD *)(a3 + 16);
  v13 = v12;
  if ( *v10 < v12 )
    v13 = *v10;
  v14 = memcmp_0(v11, v9, v13);
  if ( !v14 )
  {
    if ( v12 >= *v10 )
      v14 = v12 > *v10;
    else
      v14 = -1;
  }
  if ( v14 < 0 )
  {
LABEL_15:
    v17 = a3;
    v15 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ThrottleOccurrenceKey &&>,std::tuple<>>(
            a1,
            v7,
            &v17);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
      a1,
      &v17,
      v8,
      (size_t *)v15 + 4,
      (__int64)v15);
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
