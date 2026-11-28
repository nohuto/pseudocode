/*
 * XREFs of TcpStartConfigModule @ 0x1C00B8130
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00B822C (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00B82FC (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00B840C (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C011F1F0 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01B3798 (InetStopNsiProvider.c)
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
    if ( qword_1C01F7FD8 )
    {
      ExFreePoolWithTag(&qword_1C01F7FD8, 0x4E706354u);
      qword_1C01F7FD8 = 0LL;
      off_1C01F0118 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01F0118 = (_UNKNOWN *)qword_1C01F7FD8;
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
        &WPP_a01ee6d8407a3e79d14bb3d06583aa8d_Traceguids,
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
