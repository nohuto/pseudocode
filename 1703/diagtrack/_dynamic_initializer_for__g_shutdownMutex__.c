/*
 * XREFs of _dynamic_initializer_for__g_shutdownMutex__ @ 0x180001340
 * Callers:
 *     <none>
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180077150 (--0timed_mutex@std@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_shutdownMutex__(std::timed_mutex *a1)
{
  std::timed_mutex::timed_mutex(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_shutdownMutex__);
}
