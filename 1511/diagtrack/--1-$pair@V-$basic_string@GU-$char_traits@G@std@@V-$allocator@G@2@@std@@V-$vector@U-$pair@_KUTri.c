/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180027744
 * Callers:
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate_Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings___________::operator[]_::_1_::dtor$1 @ 0x180090EE5 (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor_ea_180090EE5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::~pair<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
        _QWORD *a1,
        __int64 a2)
{
  void *v3; // rcx

  v3 = (void *)a1[4];
  if ( v3 )
  {
    operator delete(v3);
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
  LOBYTE(a2) = 1;
  return std::wstring::_Tidy(a1, a2, 0LL);
}
