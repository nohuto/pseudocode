/*
 * XREFs of _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::unexpect_::_1_::dtor$3 @ 0x18008DA18
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x1800783A4 (--1-$tuple@_KW4IdentityProviderType@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::unexpect_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    std::tuple<unsigned __int64,enum IdentityProviderType,std::string>::~tuple<unsigned __int64,enum IdentityProviderType,std::string>(a2 + 112);
  }
}
