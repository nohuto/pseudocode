/*
 * XREFs of _dynamic_atexit_destructor_for__s_accountProviderLock__ @ 0x180046060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__s_accountProviderLock__()
{
  DeleteCriticalSection(&CriticalSection);
}
