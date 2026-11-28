/*
 * XREFs of _CHX_MTF_DS::UDPEntry::get_wellformed_key_with_sep_::_1_::dtor$0 @ 0x180235C92
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall CHX_MTF_DS::UDPEntry::get_wellformed_key_with_sep_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(void ***)(a2 + 64));
  }
}
