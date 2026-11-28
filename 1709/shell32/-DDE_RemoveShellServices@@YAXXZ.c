/*
 * XREFs of ?DDE_RemoveShellServices@@YAXXZ @ 0x18042BAB8
 * Callers:
 *     ?UnInitialiseDDE@@YAXXZ @ 0x18042D750 (-UnInitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void DDE_RemoveShellServices(void)
{
  DdeNameService(g_dwDDEInst, g_hszService, 0LL, 2u);
  DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 2u);
}
