/*
 * XREFs of sub_1800012F0 @ 0x1800012F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int sub_1800012F0()
{
  memset_0(&g_csAutoplayDeviceDataManager, 0, sizeof(g_csAutoplayDeviceDataManager));
  return atexit((void (__cdecl *)())nullsub_9);
}
