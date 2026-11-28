/*
 * XREFs of _dynamic_initializer_for__g_csAutoplayDeviceDataManager__ @ 0x1800014B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoplayDeviceDataManager__()
{
  memset_0(&g_csAutoplayDeviceDataManager, 0, sizeof(g_csAutoplayDeviceDataManager));
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoplayDeviceDataManager__);
}
