/*
 * XREFs of TcpipStartTrace @ 0x1C01DECD8
 * Callers:
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00AE518 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister @ 0x1C00AE7C8 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C0113730 (McGenEventUnregister.c)
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, ETWENABLECALLBACK *a2)
{
  NTSTATUS v2; // ebx

  McGenEventRegister(&MICROSOFT_TCPIP_PROVIDER, a2, &MICROSOFT_TCPIP_PROVIDER_Context, &Microsoft_Windows_TCPIPHandle);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
    return 0LL;
  McGenEventUnregister(&Microsoft_Windows_TCPIPHandle);
  return (unsigned int)v2;
}
