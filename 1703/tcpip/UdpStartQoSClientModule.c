/*
 * XREFs of UdpStartQoSClientModule @ 0x1C00A0FE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00A1018 (InetStartQoS.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 0x80u);
  }
  return v1;
}
