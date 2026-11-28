/*
 * XREFs of TcpStartQoSClientModule @ 0x1C0098C40
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C0098CA0 (InetStartQoS.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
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
        &WPP_73a043561e013aae79bf52d342e493bc_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000uLL;
  }
  return (unsigned int)started;
}
