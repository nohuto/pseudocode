/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800F5D9C
 * Callers:
 *     _std::_Uninitialized_default_fill_n1_Microsoft::Diagnostics::CBlackBox::TimerEventData_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::CBlackBox::TimerEventData____::_1_::catch$7 @ 0x180094469 (_std--_Uninitialized_default_fill_n1_Microsoft--Diagnostics--CBlackBox--TimerEventData_____ptr64.c)
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch$5 @ 0x1801115C4 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--ScenarioPathTuple_____ptr64_Micr.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3 + 8);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
