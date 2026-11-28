/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x140010320
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
