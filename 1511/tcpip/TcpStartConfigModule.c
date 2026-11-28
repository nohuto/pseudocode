/*
 * XREFs of TcpStartConfigModule @ 0x1C00A8CE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00A8DD8 (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00A8EA4 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00A8FEC (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0115648 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C0187630 (InetStopNsiProvider.c)
 */

__int64 TcpStartConfigModule()
{
  char v0; // di
  char v1; // si
  int started; // ebx

  v0 = 0;
  v1 = 0;
  started = TcpPortPropertyInitialize();
  if ( started < 0 )
  {
LABEL_14:
    if ( qword_1C01BF7A0 )
    {
      ExFreePoolWithTag(&qword_1C01BF7A0, 0x4E706354u);
      qword_1C01BF7A0 = 0LL;
      off_1C01B80E8 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01B80E8 = (_UNKNOWN *)qword_1C01BF7A0;
  started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_336cce55db540da19295758d3954a5ff_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    v1 = 1;
    _InterlockedExchangeAdd(&TcpStartedModules, 0x10u);
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider(&TcpInetTransport);
    goto LABEL_14;
  }
  return (unsigned int)started;
}
