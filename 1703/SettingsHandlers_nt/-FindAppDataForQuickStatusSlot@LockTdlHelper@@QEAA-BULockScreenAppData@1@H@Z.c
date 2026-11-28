/*
 * XREFs of ?FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA?BULockScreenAppData@1@H@Z @ 0x1802807A0
 * Callers:
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18027F27C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

LockTdlHelper::LockScreenAppData *__fastcall LockTdlHelper::FindAppDataForQuickStatusSlot(
        __int64 a1,
        LockTdlHelper::LockScreenAppData *a2,
        int a3)
{
  const struct LockTdlHelper::LockScreenAppData *i; // rdx

  for ( i = *(const struct LockTdlHelper::LockScreenAppData **)(a1 + 80);
        i != *(const struct LockTdlHelper::LockScreenAppData **)(a1 + 88);
        i = (const struct LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    if ( (unsigned __int16)*((_DWORD *)i + 41) && (unsigned __int16)*((_DWORD *)i + 41) - 1 == a3 )
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData(a2, i);
      return a2;
    }
  }
  LockTdlHelper::LockScreenAppData::LockScreenAppData(a2);
  return a2;
}
