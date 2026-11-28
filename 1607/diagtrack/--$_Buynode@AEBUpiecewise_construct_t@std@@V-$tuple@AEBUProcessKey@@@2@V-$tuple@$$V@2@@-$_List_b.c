/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001C7CC
 * Callers:
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUProcessKey@@@Z @ 0x18001C60C (--$_Try_emplace@AEBUProcessKey@@$$V@-$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@D.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x1800045B0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001C704 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnaly.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_buy<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::_Buynode<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        __int64 a4,
        _OWORD **a5)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // r8
  void *v12; // [rsp+58h] [rbp+20h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v12 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
    {
      *((_OWORD *)v5 + 1) = **a5;
      v7 = v5 + 4;
      memset(v5 + 4, 0, 0x20uLL);
      *(_DWORD *)v7 = 0;
      *((_DWORD *)v7 + 1) = 0;
      v7[1] = GetTickCount64();
      v7[2] = 0LL;
      v7[3] = 0LL;
      v7[2] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
                v9,
                v8,
                v10);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v12, 1uLL, 0x40uLL);
    throw;
  }
  return v6;
}
