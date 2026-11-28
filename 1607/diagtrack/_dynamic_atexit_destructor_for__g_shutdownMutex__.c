/*
 * XREFs of _dynamic_atexit_destructor_for__g_shutdownMutex__ @ 0x18005C7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall dynamic_atexit_destructor_for__g_shutdownMutex__(std::timed_mutex *a1)
{
  std::timed_mutex::~timed_mutex(a1);
}
