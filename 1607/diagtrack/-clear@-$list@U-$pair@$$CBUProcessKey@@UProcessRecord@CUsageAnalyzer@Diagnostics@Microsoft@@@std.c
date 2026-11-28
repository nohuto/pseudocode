/*
 * XREFs of ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18001C6BC
 * Callers:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18008F414 (--1-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V-.c)
 *     ??1?$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA@XZ @ 0x18008F4D0 (--1-$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKey.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F6C4 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18001C768 (-_Freenode@-$_List_buy@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micros.c)
 */

_QWORD **__fastcall std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::clear(
        __int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD **result; // rax
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  result = *(_QWORD ***)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      result = (_QWORD **)std::_List_buy<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::_Freenode();
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  return result;
}
