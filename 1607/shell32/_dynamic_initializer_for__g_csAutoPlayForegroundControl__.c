/*
 * XREFs of _dynamic_initializer_for__g_csAutoPlayForegroundControl__ @ 0x180001330
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoPlayForegroundControl__()
{
  memset_0(&g_csAutoPlayForegroundControl, 0, sizeof(g_csAutoPlayForegroundControl));
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoPlayForegroundControl__);
}
