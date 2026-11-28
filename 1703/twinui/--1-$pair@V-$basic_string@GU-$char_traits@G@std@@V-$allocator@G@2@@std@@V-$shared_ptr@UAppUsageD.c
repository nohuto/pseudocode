/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@QEAA@XZ @ 0x18036F450
 * Callers:
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_PenWorkspace::Discover::AppUsageData__std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_PenWorkspace::Discover::AppUsageData_______::operator[]_::_1_::dtor$1 @ 0x18036F5AA (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor_ea_18036F5AA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::~pair<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>(
        std::pair<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->second._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  std::wstring::_Tidy(&this->first, 1, 0LL);
}
