/*
 * XREFs of ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180165124
 * Callers:
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180165920 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180168640 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180163CE0 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ??4ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x180164B88 (--4ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18016A8E0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 */

struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *__fastcall Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct ProcessKey *a2)
{
  char *v4; // rbx
  __int64 v6; // r8
  _OWORD *v7; // rax
  __int64 v8; // rdi
  _OWORD *v9; // rdx
  _OWORD *v10; // [rsp+38h] [rbp-20h] BYREF
  _OWORD *v11; // [rsp+60h] [rbp+8h] BYREF

  v4 = (char *)this + 432;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (char *)this + 432,
    &v11,
    a2);
  if ( v11 != *((_OWORD **)this + 55) )
    return (struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v11 + 2);
  if ( *((_QWORD *)this + 56) > 0x44CuLL )
    return 0LL;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    v4,
    &v11,
    a2);
  v7 = v11;
  if ( v11 == *((_OWORD **)v4 + 1) )
  {
    v11 = a2;
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
      (__int64)v4,
      (__int64)&v10,
      v6,
      &v11);
    v7 = v10;
  }
  v8 = (__int64)(v7 + 2);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    v4,
    &v11,
    &Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey);
  v9 = v11;
  if ( v11 == *((_OWORD **)v4 + 1) )
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::operator=(v8, (__int64)(v9 + 2));
  return (struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)v8;
}
