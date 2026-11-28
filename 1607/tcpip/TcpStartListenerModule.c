/*
 * XREFs of TcpStartListenerModule @ 0x1C007DAF0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartListenerModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // ebx
  void *v4; // rcx

  TcpListenerWorkQueueContextPool = InetAcquireFsbPool(40LL, 1464623956LL);
  if ( TcpListenerWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &TcpCreateListenerWorkQueue,
           &TcpCreateListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_f5e1c810daba34013aadf83ee956c7c6_Traceguids,
          (unsigned int)v2);
      }
      goto LABEL_18;
    }
    v2 = NetioInitializeWorkQueue(
           &TcpCleanupListenerWorkQueue,
           TcpCleanupListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_f5e1c810daba34013aadf83ee956c7c6_Traceguids,
          (unsigned int)v2);
      }
    }
    else
    {
      v2 = NetioInitializeWorkQueue(
             &TcpQuerySecurityListenerWorkQueue,
             TcpQuerySecurityListenerWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_f5e1c810daba34013aadf83ee956c7c6_Traceguids,
            (unsigned int)v2);
        }
      }
      else
      {
        v2 = NetioInitializeWorkQueue(
               &TcpUnbindListenerWorkQueue,
               TcpUnbindListenerWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v2 >= 0 )
        {
          v2 = NetioInitializeWorkQueue(
                 &TcpCloseListenerWorkQueue,
                 TcpCloseListenerWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v2 >= 0 )
          {
            TcpStartedModules |= 0x40000uLL;
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              &WPP_f5e1c810daba34013aadf83ee956c7c6_Traceguids,
              (unsigned int)v2);
          }
          NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
          v4 = &TcpUnbindListenerWorkQueue;
          goto LABEL_17;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_f5e1c810daba34013aadf83ee956c7c6_Traceguids,
            (unsigned int)v2);
        }
        NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
      }
      NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
    }
    v4 = &TcpCreateListenerWorkQueue;
LABEL_17:
    NetioShutdownWorkQueue(v4);
LABEL_18:
    InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
    return (unsigned int)v2;
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"listener work-queue pool (TCP)");
  return 3221225495LL;
}
