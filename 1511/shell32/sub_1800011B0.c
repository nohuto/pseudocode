/*
 * XREFs of sub_1800011B0 @ 0x1800011B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int sub_1800011B0()
{
  memset_0(&g_csAutoPlayForegroundControl, 0, sizeof(g_csAutoPlayForegroundControl));
  return atexit((void (__cdecl *)())nullsub_4);
}
