/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800142A8
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180013990 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@XZ @ 0x18001424C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  void *v9; // [rsp+68h] [rbp+20h]

  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::_Buynode0(
         a1,
         a2,
         (bool)a3);
  v5 = v4;
  v9 = v4;
  *((_WORD *)v4 + 12) = 0;
  try
  {
    v6 = v4 + 4;
    if ( v4 != (_QWORD *)-32LL )
    {
      v7 = *a3;
      std::string::string(v4 + 4, v7);
      *((_DWORD *)v6 + 8) = *(_DWORD *)(v7 + 32);
      *((_DWORD *)v6 + 10) = 0;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x50uLL);
    throw;
  }
  return v5;
}
