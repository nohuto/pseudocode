/*
 * XREFs of _dynamic_initializer_for__g_shutdownMutex__ @ 0x180001420
 * Callers:
 *     <none>
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180004C80 (--0timed_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_shutdownMutex__()
{
  std::timed_mutex::timed_mutex((std::timed_mutex *)&g_shutdownMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_shutdownMutex__);
}
