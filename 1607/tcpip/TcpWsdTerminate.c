/*
 * XREFs of TcpWsdTerminate @ 0x1C012DBC4
 * Callers:
 *     TcpWsdInitialize @ 0x1C0080564 (TcpWsdInitialize.c)
 *     TcpStopRcvWndModule @ 0x1C012CD40 (TcpStopRcvWndModule.c)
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
