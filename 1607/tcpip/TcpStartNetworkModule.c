/*
 * XREFs of TcpStartNetworkModule @ 0x1C0095290
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00953E8 (InetStartNlClientTransport.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 TcpStartNetworkModule()
{
  int started; // ebx
  TraceLoggingHProvider v2; // rcx
  __int64 v3; // rdx

  started = NetioInitializeWorkQueue(&TcpNlClientWorkQueue, TcpNlClientWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v3 = 10LL;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v2 + 3), v3, &WPP_5c9109e8ace3310be8ba7f558f851236_Traceguids, (unsigned int)started);
    }
  }
  else
  {
    started = InetStartNlClientTransport(&TcpInetTransport);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x40uLL;
      return (unsigned int)started;
    }
    NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v3 = 11LL;
      goto LABEL_13;
    }
  }
  return (unsigned int)started;
}
