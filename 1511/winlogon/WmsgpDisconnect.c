/*
 * XREFs of WmsgpDisconnect @ 0x14005AC4C
 * Callers:
 *     WmsgSendMessage @ 0x14005AA10 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14005AA6C (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall WmsgpDisconnect(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
      *Binding = 0LL;
  }
  return result;
}
