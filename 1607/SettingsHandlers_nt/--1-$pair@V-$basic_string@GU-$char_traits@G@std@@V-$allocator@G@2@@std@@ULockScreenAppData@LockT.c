/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@QEAA@XZ @ 0x1802D3DB0
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____LockTdlHelper::LockScreenAppData_case_insensitive_less_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__LockTdlHelper::LockScreenAppData_____::operator[]_::_1_::dtor$1 @ 0x1802D41FE (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1802D41FE.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring,LockTdlHelper::LockScreenAppData>::~pair<std::wstring,LockTdlHelper::LockScreenAppData>(
        _QWORD *a1)
{
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)(a1 + 4));
  std::wstring::_Tidy(a1, 1, 0LL);
}
