/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D50C
 * Callers:
 *     _std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimerEventData_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimerEventData____::_1_::catch$7 @ 0x180027C50 (_std--_Uninitialized_value_construct_n1_Microsoft--Diagnostics--BlackBox--TimerEventData_____ptr.c)
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch$24 @ 0x1800D0B15 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--ScenarioPathTuple_____ptr64_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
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
      result = std::wstring::_Tidy_deallocate(v3 + 8);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
