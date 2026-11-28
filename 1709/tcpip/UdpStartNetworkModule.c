/*
 * XREFs of UdpStartNetworkModule @ 0x1C00B9120
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00B921C (InetStartNlClientTransport.c)
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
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
