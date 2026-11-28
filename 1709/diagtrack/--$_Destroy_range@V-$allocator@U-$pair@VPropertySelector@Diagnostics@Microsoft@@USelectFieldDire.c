/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@0@@Z @ 0x1800EC544
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______ptr64_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______ptr64_std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______::_1_::catch$47 @ 0x1800F47E0 (_std--_Uninitialized_move_al_unchecked_std--pair_Microsoft--Diagnostics--PropertySelector_Micros.c)
 * Callees:
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *>(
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
      result = std::vector<ValueTypePair>::_Tidy(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
