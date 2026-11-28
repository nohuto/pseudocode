/*
 * XREFs of TcpStartConfigModule @ 0x1C00937C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00938B4 (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C0093980 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C0093AC8 (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C011A170 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C0196F50 (InetStopNsiProvider.c)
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
    if ( qword_1C01D0C60 )
    {
      ExFreePoolWithTag(&qword_1C01D0C60, 0x4E706354u);
      qword_1C01D0C60 = 0LL;
      off_1C01C90E8 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01C90E8 = (_UNKNOWN *)qword_1C01D0C60;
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
        &WPP_a9b9d39103543c0798b5296748b2b88a_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    TcpStartedModules |= 0x10uLL;
    v1 = 1;
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider(&TcpInetTransport);
    goto LABEL_14;
  }
  return (unsigned int)started;
}
