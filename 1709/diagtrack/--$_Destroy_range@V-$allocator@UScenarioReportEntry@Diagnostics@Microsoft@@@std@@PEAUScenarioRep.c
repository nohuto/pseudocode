/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@PEAUScenarioReportEntry@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801602B0
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry____::_1_::catch$24 @ 0x180163C47 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--ScenarioReportEntry_____ptr64_Mic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>,Microsoft::Diagnostics::ScenarioReportEntry *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 16);
      v3 += 88LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
