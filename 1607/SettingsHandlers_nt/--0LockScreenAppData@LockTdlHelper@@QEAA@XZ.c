/*
 * XREFs of ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x1802D3B38
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAAEAULockScreenAppData@LockTdlHelper@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1802D40DC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenAppData@LockTd.c)
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 *     ?FindAppDataForDetailedStatus@LockTdlHelper@@QEAA?BULockScreenAppData@1@XZ @ 0x1802D4DD4 (-FindAppDataForDetailedStatus@LockTdlHelper@@QEAA-BULockScreenAppData@1@XZ.c)
 *     ?FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA?BULockScreenAppData@1@H@Z @ 0x1802D4E24 (-FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA-BULockScreenAppData@1@H@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802D5B24 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x1802D5EF0 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     <none>
 */

LockTdlHelper::LockScreenAppData *__fastcall LockTdlHelper::LockScreenAppData::LockScreenAppData(
        LockTdlHelper::LockScreenAppData *this)
{
  LockTdlHelper::LockScreenAppData *result; // rax

  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 19) = 7LL;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((GUID *)this + 1) = GUID_NULL;
  return result;
}
