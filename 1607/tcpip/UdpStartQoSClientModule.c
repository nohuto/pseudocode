/*
 * XREFs of UdpStartQoSClientModule @ 0x1C0098C70
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C0098CA0 (InetStartQoS.c)
 *     Template_q @ 0x1C0135C70 (Template_q.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return v1;
}
