/*
 * XREFs of WmsgRpcSecurityCallback @ 0x140027D60
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140027D78 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
