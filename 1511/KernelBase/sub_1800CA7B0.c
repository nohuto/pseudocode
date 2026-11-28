/*
 * XREFs of sub_1800CA7B0 @ 0x1800CA7B0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180071ED0 (RaiseException.c)
 */

__int64 sub_1800CA7B0()
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
  return 0LL;
}
