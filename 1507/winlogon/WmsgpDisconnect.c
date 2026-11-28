/*
 * XREFs of WmsgpDisconnect @ 0x140059558
 * Callers:
 *     WmsgSendMessage @ 0x14005931C (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140059378 (WmsgSendReconnectionUpdateMessage.c)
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
