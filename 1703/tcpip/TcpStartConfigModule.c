/*
 * XREFs of TcpStartConfigModule @ 0x1C00AAA50
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00AAB60 (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00AAC30 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00AAD40 (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0118718 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01A0EA8 (InetStopNsiProvider.c)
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
    if ( qword_1C01E5DE0 )
    {
      ExFreePoolWithTag(&qword_1C01E5DE0, 0x4E706354u);
      qword_1C01E5DE0 = 0LL;
      off_1C01DE128 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01DE128 = (_UNKNOWN *)qword_1C01E5DE0;
  started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_faa5b665e9a9320e697823b411042dcc_Traceguids,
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
