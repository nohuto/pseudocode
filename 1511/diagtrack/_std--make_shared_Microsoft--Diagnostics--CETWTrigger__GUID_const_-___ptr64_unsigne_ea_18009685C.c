/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CETWTrigger__GUID_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_(&___ptr64)[15]__::_1_::dtor$1 @ 0x18009685C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180080550 (--1-$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CETWTrigger__GUID_const_____ptr64_unsigned_short_const_____ptr64_const_____ptr64_unsigned_short_const______ptr64__15___::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>(
      *(_QWORD **)(a2 + 64),
      a2);
  }
}
