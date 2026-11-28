/*
 * XREFs of WmsgRpcSecurityCallback @ 0x1400273E0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140027400 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
