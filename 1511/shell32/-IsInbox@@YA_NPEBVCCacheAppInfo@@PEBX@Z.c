/*
 * XREFs of ?IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z @ 0x1805A18A4
 * Callers:
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A1570 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 * Callees:
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C421C (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 */

__int64 __fastcall IsInbox(const struct CCacheAppInfo *a1, __int64 a2)
{
  return (*(unsigned __int8 *)(CCacheAppInfo::GetShortcutByIndex((__int64)a1, a2, 0, 0LL) + 76) >> 3) & 1;
}
