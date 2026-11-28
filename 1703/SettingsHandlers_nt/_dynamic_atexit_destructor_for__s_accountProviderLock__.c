/*
 * XREFs of _dynamic_atexit_destructor_for__s_accountProviderLock__ @ 0x18004AF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__s_accountProviderLock__()
{
  DeleteCriticalSection(&CriticalSection);
}
