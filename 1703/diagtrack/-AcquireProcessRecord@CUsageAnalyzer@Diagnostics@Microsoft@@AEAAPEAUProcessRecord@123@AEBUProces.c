/*
 * XREFs of ?AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800C952C
 * Callers:
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180012EA4 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180012F30 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??4ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x180013928 (--4ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

struct Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *__fastcall Microsoft::Diagnostics::CUsageAnalyzer::AcquireProcessRecord(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct ProcessKey *a2)
{
  _QWORD *v3; // rbx
  unsigned __int8 *v4; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 400);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (_QWORD *)this + 50,
    &v11,
    (unsigned __int8 *)a2);
  if ( v11 != *((_QWORD *)this + 51) )
    return (struct Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)(v11 + 32);
  if ( *((_QWORD *)this + 52) > 0x44CuLL )
    return 0LL;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    v3,
    &v11,
    v4);
  v7 = v11;
  if ( v11 == v3[1] )
  {
    v11 = v6;
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
      (__int64)v3,
      (__int64)v10,
      v6,
      (__int64)&v11);
    v7 = v10[0];
  }
  v8 = v7 + 32;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    v3,
    &v11,
    &Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey);
  v9 = v11;
  if ( v11 == v3[1] )
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::operator=(v8, v9 + 32);
  return (struct Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)v8;
}
