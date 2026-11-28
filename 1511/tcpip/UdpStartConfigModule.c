/*
 * XREFs of UdpStartConfigModule @ 0x1C00A8D60
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00A8DD8 (InetStartNsiProvider.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider(&UdpInetTransport, &UdpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_52519909da5129f45d02b9b4e75df808_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 0x20u);
  }
  return (unsigned int)started;
}
