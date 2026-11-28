/*
 * XREFs of _Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::GetSortedResults_::_1_::dtor$0 @ 0x18017C5F6
 * Callers:
 *     <none>
 * Callees:
 *     ??1PropertySelector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120378 (--1PropertySelector@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::GetSortedResults_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::PropertySelector::~PropertySelector(*(Microsoft::Diagnostics::PropertySelector **)(a2 + 72));
  }
}
