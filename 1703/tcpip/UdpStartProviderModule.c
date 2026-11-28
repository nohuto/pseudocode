/*
 * XREFs of UdpStartProviderModule @ 0x1C00AC490
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00AC578 (InetStartTlProviderTransport.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // eax
  unsigned int v3; // ebx

  started = InetStartTlProviderTransport(UdpInetTransport, a2, &UdpTlProviderCharacteristics, &UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 0x10u);
  }
  return v3;
}
