/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CETWForwarder__GUID_const_&___ptr64_unsigned___int64_const_&___ptr64_unsigned_char_const_&___ptr64_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64__::_1_::dtor$1 @ 0x180091039
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180080550 (--1-$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CETWForwarder__GUID_const_____ptr64_unsigned___int64_const_____ptr64_unsigned_char_const_____ptr64_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>(
      *(_QWORD **)(a2 + 112),
      a2);
  }
}
