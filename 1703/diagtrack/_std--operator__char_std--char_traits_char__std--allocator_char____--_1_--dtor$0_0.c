/*
 * XREFs of _std::operator__char_std::char_traits_char__std::allocator_char____::_1_::dtor$0_0 @ 0x1800D3149
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x1800783A4 (--1-$tuple@_KW4IdentityProviderType@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall std::operator__char_std::char_traits_char__std::allocator_char____::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::tuple<unsigned __int64,enum IdentityProviderType,std::string>::~tuple<unsigned __int64,enum IdentityProviderType,std::string>(*(_QWORD *)(a2 + 64));
  }
}
