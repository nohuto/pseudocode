/*
 * XREFs of ??1?$pair@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x180104540
 * Callers:
 *     _std::map__GUID_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid_std::allocator_std::pair__GUID_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x18010468E (_std--map__GUID_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s_ea_18010468E.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<_GUID,std::wstring>::~pair<_GUID,std::wstring>(__int64 a1)
{
  return std::wstring::_Tidy((void **)(a1 + 16), 1, 0LL);
}
