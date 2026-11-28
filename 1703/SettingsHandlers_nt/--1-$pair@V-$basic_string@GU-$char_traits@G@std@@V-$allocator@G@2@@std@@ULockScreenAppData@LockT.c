/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@QEAA@XZ @ 0x18027F62C
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____LockTdlHelper::LockScreenAppData_case_insensitive_less_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__LockTdlHelper::LockScreenAppData_____::operator[]_::_1_::dtor$1 @ 0x18027FB56 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_18027FB56.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring,LockTdlHelper::LockScreenAppData>::~pair<std::wstring,LockTdlHelper::LockScreenAppData>(
        void **a1)
{
  LockTdlHelper::LockScreenAppData::~LockScreenAppData(a1 + 4);
  std::wstring::_Tidy(a1, 1, 0LL);
}
