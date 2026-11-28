/*
 * XREFs of ExpressRootPortDisconnectInterrupt @ 0x1C0050838
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004DE78 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C004DF0C (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressRootPortDisconnectInterrupt(__int64 a1)
{
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1344) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1348);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1360);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1348) = 0;
    *(_QWORD *)(a1 + 1360) = 0LL;
    *(_BYTE *)(a1 + 1344) = 0;
  }
}
