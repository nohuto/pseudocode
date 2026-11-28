/*
 * XREFs of WmsgpDisconnect @ 0x14007238C
 * Callers:
 *     WmsgSendMessage @ 0x140072160 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400721B8 (WmsgSendReconnectionUpdateMessage.c)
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
