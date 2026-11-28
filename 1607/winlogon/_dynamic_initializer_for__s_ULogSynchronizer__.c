/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140001130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_14008FEA8);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
