/*
 * XREFs of UdpStartNetworkModule @ 0x1C00ABF40
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00AC050 (InetStartNlClientTransport.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 8u);
  }
  return v1;
}
