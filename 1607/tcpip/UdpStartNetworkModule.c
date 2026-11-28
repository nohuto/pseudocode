/*
 * XREFs of UdpStartNetworkModule @ 0x1C00952F0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00953E8 (InetStartNlClientTransport.c)
 *     Template_q @ 0x1C0135C70 (Template_q.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
