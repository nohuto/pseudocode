/*
 * XREFs of ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x18015D890
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015DDC0 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D074 (--0-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 */

LockTdlHelper::LockScreenAppData **__fastcall LockTdlHelper::GetAvailableStatusApps(
        __int64 a1,
        LockTdlHelper::LockScreenAppData **a2,
        char a3)
{
  const struct LockTdlHelper::LockScreenAppData **v4; // rdx

  v4 = (const struct LockTdlHelper::LockScreenAppData **)(a1 + 56);
  if ( !a3 )
    v4 = (const struct LockTdlHelper::LockScreenAppData **)(a1 + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::vector<LockTdlHelper::LockScreenAppData>(a2, v4);
  return a2;
}
