/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CETWForwarder__GUID_const_&___ptr64___int64_unsigned_char_bool_unsigned_short_const_____ptr64_const_&___ptr64__::_1_::dtor$1 @ 0x180096A5A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180080550 (--1-$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CETWForwarder__GUID_const_____ptr64___int64_unsigned_char_bool_unsigned_short_const_____ptr64_const_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>(
      *(_QWORD **)(a2 + 80),
      a2);
  }
}
