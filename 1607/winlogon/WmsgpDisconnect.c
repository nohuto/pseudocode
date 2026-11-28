/*
 * XREFs of WmsgpDisconnect @ 0x14006CC2C
 * Callers:
 *     WmsgSendMessage @ 0x14006C9F0 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006CA4C (WmsgSendReconnectionUpdateMessage.c)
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
