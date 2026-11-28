/*
 * XREFs of TcpipStartTrace @ 0x1C02049BC
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00A0F38 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister @ 0x1C00A11B8 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C01166B4 (McGenEventUnregister.c)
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
