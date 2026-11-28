/*
 * XREFs of TcpipStartTrace @ 0x1C01EF384
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C0098BD8 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister @ 0x1C0098E74 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C0117F40 (McGenEventUnregister.c)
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
