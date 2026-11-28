/*
 * XREFs of ?GetPinnedApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@XZ @ 0x18018CBAC
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018C2F0 (--0-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 */

LockTdlHelper::LockScreenAppData **__fastcall LockTdlHelper::GetPinnedApps(
        __int64 a1,
        LockTdlHelper::LockScreenAppData **a2)
{
  std::vector<LockTdlHelper::LockScreenAppData>::vector<LockTdlHelper::LockScreenAppData>(
    a2,
    (const struct LockTdlHelper::LockScreenAppData **)(a1 + 80));
  return a2;
}
