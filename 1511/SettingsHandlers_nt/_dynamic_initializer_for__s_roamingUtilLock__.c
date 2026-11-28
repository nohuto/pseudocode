/*
 * XREFs of _dynamic_initializer_for__s_roamingUtilLock__ @ 0x1800021E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_roamingUtilLock__()
{
  InitializeCriticalSectionEx(&stru_1803A5F30, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_roamingUtilLock__);
}
