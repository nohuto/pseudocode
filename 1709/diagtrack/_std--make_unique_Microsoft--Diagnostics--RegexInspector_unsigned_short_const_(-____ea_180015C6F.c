/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::RegexInspector_unsigned_short_const_(&___ptr64)[161]_bool_void__::_1_::dtor$1 @ 0x180015C6F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::RegexInspector_unsigned_short_const______ptr64__161__bool_void__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 56));
  }
}
