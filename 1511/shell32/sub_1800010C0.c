/*
 * XREFs of sub_1800010C0 @ 0x1800010C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int sub_1800010C0()
{
  memset_0(&g_csGetClipboard, 0, sizeof(g_csGetClipboard));
  return atexit((void (__cdecl *)())nullsub_1);
}
