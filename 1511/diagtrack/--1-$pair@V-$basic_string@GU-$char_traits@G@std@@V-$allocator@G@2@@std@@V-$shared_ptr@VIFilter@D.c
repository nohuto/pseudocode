/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x1800D3A74
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::IFilter__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_Microsoft::Diagnostics::IFilter_______::operator[]_::_1_::dtor$1 @ 0x180092A75 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_180092A75.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  v3 = *(std::_Ref_count_base **)(a1 + 40);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3, a2);
  return std::wstring::_Tidy((void **)a1, 1, 0LL);
}
