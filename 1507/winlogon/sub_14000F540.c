/*
 * XREFs of sub_14000F540 @ 0x14000F540
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x14000F560 (IsRpcCallerLocalSystem.c)
 */

__int64 sub_14000F540()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
