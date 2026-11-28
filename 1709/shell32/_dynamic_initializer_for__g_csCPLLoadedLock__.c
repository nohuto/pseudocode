/*
 * XREFs of _dynamic_initializer_for__g_csCPLLoadedLock__ @ 0x180001440
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

int dynamic_initializer_for__g_csCPLLoadedLock__()
{
  memset_0(&g_csCPLLoadedLock, 0, 0x30uLL);
  byte_1805F2760 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csCPLLoadedLock__);
}
