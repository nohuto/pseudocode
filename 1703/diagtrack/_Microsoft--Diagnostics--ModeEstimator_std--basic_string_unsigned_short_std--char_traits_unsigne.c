/*
 * XREFs of _Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::GetSortedResults_::_1_::dtor$0 @ 0x180171D66
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800CA74C (--1-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::GetSortedResults_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::pair<std::wstring,unsigned long>>::~vector<std::pair<std::wstring,unsigned long>>(*(_QWORD *)(a2 + 72));
  }
}
