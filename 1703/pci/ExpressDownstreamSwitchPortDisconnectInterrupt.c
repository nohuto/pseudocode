/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C00507DC
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004DE78 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C004DF0C (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1344) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1348);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1368);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1348) = 0;
    *(_QWORD *)(a1 + 1368) = 0LL;
    *(_BYTE *)(a1 + 1344) = 0;
  }
}
