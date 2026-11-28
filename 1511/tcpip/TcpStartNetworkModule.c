/*
 * XREFs of TcpStartNetworkModule @ 0x1C00AAC30
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00AAD98 (InetStartNlClientTransport.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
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
      WPP_SF_d(*((_QWORD *)v2 + 3), v3, &WPP_3ea60b7ad433a992976b86597019279e_Traceguids, (unsigned int)started);
    }
  }
  else
  {
    started = InetStartNlClientTransport(&TcpInetTransport);
    if ( started >= 0 )
    {
      _InterlockedExchangeAdd(&TcpStartedModules, 0x40u);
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
