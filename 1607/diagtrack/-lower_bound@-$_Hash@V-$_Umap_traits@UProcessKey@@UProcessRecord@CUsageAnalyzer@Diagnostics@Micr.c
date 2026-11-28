/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180035EC0
 * Callers:
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUProcessKey@@@Z @ 0x18001C60C (--$_Try_emplace@AEBUProcessKey@@$$V@-$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@D.c)
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18007C724 (-AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProces.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 v4; // rdx
  __int64 *v5; // r9
  unsigned __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // r11
  __int64 v9; // r10
  __int64 *v10; // rcx

  v4 = a1[3];
  v5 = (__int64 *)a1[1];
  v6 = 2
     * (a1[6] & ((0x100000001B3LL
                * (a3[3] ^ (0x100000001B3LL
                          * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) ^ (0x100000001B3LL * (a3[15] ^ (0x100000001B3LL * (a3[14] ^ (0x100000001B3LL * (a3[13] ^ (0x100000001B3LL * (a3[12] ^ (0x100000001B3LL * (a3[11] ^ (0x100000001B3LL * (a3[10] ^ (0x100000001B3LL * (a3[9] ^ (0x100000001B3LL * (a3[8] ^ 0xCBF29CE484222325uLL))))))))))))))))));
  v7 = *(__int64 **)(v4 + 8 * v6);
  v8 = v7;
  v9 = v4 + 8 * v6;
  while ( 1 )
  {
    if ( v8 == v5 )
      v10 = v5;
    else
      v10 = **(__int64 ***)(v9 + 8);
    if ( v7 == v10 )
    {
      *a2 = v5;
      return a2;
    }
    if ( *((_DWORD *)v7 + 4) == *(_DWORD *)a3 && v7[3] == *((_QWORD *)a3 + 1) )
      break;
    v7 = (__int64 *)*v7;
  }
  if ( *(_DWORD *)a3 != *((_DWORD *)v7 + 4) || *((_QWORD *)a3 + 1) != v7[3] )
    v7 = v5;
  *a2 = v7;
  return a2;
}
