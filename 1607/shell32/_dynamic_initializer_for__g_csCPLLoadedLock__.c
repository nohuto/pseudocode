/*
 * XREFs of _dynamic_initializer_for__g_csCPLLoadedLock__ @ 0x180001430
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int dynamic_initializer_for__g_csCPLLoadedLock__()
{
  memset_0(&g_csCPLLoadedLock, 0, sizeof(g_csCPLLoadedLock));
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csCPLLoadedLock__);
}
