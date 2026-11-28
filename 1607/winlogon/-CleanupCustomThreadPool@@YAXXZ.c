/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x140028B4C
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
