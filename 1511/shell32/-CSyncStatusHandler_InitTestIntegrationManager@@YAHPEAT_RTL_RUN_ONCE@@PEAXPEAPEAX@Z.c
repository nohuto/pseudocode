/*
 * XREFs of ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18001A4B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetGUID @ 0x18001A4E8 (SHRegGetGUID.c)
 */

__int64 __fastcall CSyncStatusHandler_InitTestIntegrationManager(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  SHRegGetGUID(
    -2147483646LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &g_clsidTestSyncManager);
  return 1LL;
}
