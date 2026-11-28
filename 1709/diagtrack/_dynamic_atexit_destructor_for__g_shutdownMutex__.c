/*
 * XREFs of _dynamic_atexit_destructor_for__g_shutdownMutex__ @ 0x180027F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_shutdownMutex__()
{
  std::timed_mutex::~timed_mutex((std::timed_mutex *)&g_shutdownMutex);
}
