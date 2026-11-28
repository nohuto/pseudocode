/*
 * XREFs of _Microsoft::Diagnostics::ModeEstimator_std::basic_string_char_std::char_traits_char__std::allocator_char_____::GetSortedResults_::_1_::dtor$0 @ 0x1800DEDB2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800CAD94 (--1-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator_std::basic_string_char_std::char_traits_char__std::allocator_char_____::GetSortedResults_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(*(_QWORD *)(a2 + 72));
  }
}
