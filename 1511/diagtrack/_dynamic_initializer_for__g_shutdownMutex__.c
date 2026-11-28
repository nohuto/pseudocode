/*
 * XREFs of _dynamic_initializer_for__g_shutdownMutex__ @ 0x1800012E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_shutdownMutex__()
{
  InitializeConditionVariable(&ConditionVariable);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_shutdownMutex__);
}
