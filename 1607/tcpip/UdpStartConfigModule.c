/*
 * XREFs of UdpStartConfigModule @ 0x1C0093840
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00938B4 (InetStartNsiProvider.c)
 *     Template_q @ 0x1C0135C70 (Template_q.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNsiProvider(&UdpInetTransport, &UdpNsiInterfaceDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return v1;
}
