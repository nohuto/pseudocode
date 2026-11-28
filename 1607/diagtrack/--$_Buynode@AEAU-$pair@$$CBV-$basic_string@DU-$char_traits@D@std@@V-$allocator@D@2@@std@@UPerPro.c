/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@1@@Z @ 0x18008D1BC
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18008D6FC (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180021F68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800CF804 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std_ea_1800CF804.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::_Buynode<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  char *v7; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Buynode0(a1);
  v4 = v3;
  v7 = (char *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    v5 = v3 + 32;
    if ( v3 != -32 )
    {
      std::string::string(v3 + 32, (const void **)a2);
      *(_OWORD *)(v5 + 32) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(v5 + 48) = *(_QWORD *)(a2 + 48);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v7, 1uLL, 0x58uLL);
    throw;
  }
  return v4;
}
