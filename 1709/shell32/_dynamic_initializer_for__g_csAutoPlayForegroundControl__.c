/*
 * XREFs of _dynamic_initializer_for__g_csAutoPlayForegroundControl__ @ 0x1800012F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoPlayForegroundControl__()
{
  memset_0(&g_csAutoPlayForegroundControl, 0, 0x30uLL);
  byte_1805F1B98 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoPlayForegroundControl__);
}
