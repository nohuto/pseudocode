/*
 * XREFs of sub_1400257E0 @ 0x1400257E0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140025800 (IsRpcCallerLocalSystem.c)
 */

__int64 sub_1400257E0()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
