/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x140002FFC
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
