/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$146 @ 0x1801669D7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x180164830 (--1-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor_146(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 44) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 44) &= ~1u;
    std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(a2 + 96);
  }
}
