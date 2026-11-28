/*
 * XREFs of TcpStartQoSClientModule @ 0x1C00AE580
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00AE5F4 (InetStartQoS.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 TcpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&TcpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_e0099801e1338dd70b35ba7ab0d4e3ff_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x100000u);
  }
  return (unsigned int)started;
}
