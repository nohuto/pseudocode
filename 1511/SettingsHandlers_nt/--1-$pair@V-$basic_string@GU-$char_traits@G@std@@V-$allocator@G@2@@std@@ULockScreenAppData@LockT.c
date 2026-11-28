/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@QEAA@XZ @ 0x1802679E8
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____LockTdlHelper::LockScreenAppData_case_insensitive_less_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__LockTdlHelper::LockScreenAppData_____::operator[]_::_1_::dtor$1 @ 0x180267DA3 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_180267DA3.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<std::wstring,LockTdlHelper::LockScreenAppData>::~pair<std::wstring,LockTdlHelper::LockScreenAppData>(
        _QWORD *a1)
{
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)(a1 + 4));
  return std::wstring::_Tidy(a1, 1, 0LL);
}
