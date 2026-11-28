/*
 * XREFs of UdpStartConfigModule @ 0x1C00AAAE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00AAB60 (InetStartNsiProvider.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNsiProvider(UdpInetTransport, &UdpNsiInterfaceDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 0x20u);
  }
  return v1;
}
