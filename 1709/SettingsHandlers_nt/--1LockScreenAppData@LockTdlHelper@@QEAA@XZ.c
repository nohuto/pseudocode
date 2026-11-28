/*
 * XREFs of ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180155E8C
 * Callers:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180158620 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall LockTdlHelper::LockScreenAppData::~LockScreenAppData(void **this)
{
  std::wstring::_Tidy(this + 16, 1, 0LL);
  std::wstring::_Tidy(this + 12, 1, 0LL);
  std::wstring::_Tidy(this + 8, 1, 0LL);
  std::wstring::_Tidy(this + 4, 1, 0LL);
}
