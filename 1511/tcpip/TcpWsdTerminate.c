/*
 * XREFs of TcpWsdTerminate @ 0x1C01272B4
 * Callers:
 *     TcpWsdInitialize @ 0x1C0093ADC (TcpWsdInitialize.c)
 *     TcpStopRcvWndModule @ 0x1C0126430 (TcpStopRcvWndModule.c)
 * Callees:
 *     <none>
 */

void TcpWsdTerminate()
{
  PVOID v0; // rcx

  v0 = TcpWsdCache;
  if ( TcpWsdCache )
  {
    if ( *((_BYTE *)TcpWsdCache + 16) )
    {
      NetioShutdownWorkQueue((char *)TcpWsdCache + 24);
      v0 = TcpWsdCache;
    }
    ExFreePoolWithTag(v0, 0x53576354u);
  }
}
