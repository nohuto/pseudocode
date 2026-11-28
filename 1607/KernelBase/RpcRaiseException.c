/*
 * XREFs of RpcRaiseException @ 0x1800CF4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall __noreturn RpcRaiseException(RPC_STATUS exception)
{
  RaiseException(exception, 1u, 0, 0LL);
}
