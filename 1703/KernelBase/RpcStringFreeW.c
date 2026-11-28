/*
 * XREFs of RpcStringFreeW @ 0x1800E2210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcStringFreeW(RPC_WSTR *String)
{
  if ( String )
    MEMORY[0] = 0LL;
  return 87;
}
