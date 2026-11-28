/*
 * XREFs of UdpStartQoSClientModule @ 0x1C00AE5C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00AE5F4 (InetStartQoS.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_c070f54ffdf8d8a53548147ff3abd309_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 0x80u);
  }
  return (unsigned int)started;
}
