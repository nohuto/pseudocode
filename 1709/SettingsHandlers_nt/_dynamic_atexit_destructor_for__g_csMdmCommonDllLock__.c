/*
 * XREFs of _dynamic_atexit_destructor_for__g_csMdmCommonDllLock__ @ 0x180046030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csMdmCommonDllLock__()
{
  DeleteCriticalSection(&g_csMdmCommonDllLock);
}
