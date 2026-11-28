/*
 * XREFs of TcpStartOlmModule @ 0x1C007E6D0
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss @ 0x1C007E800 (OlmBindRss.c)
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartOlmModule()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x8008uLL, 0x69486852u);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x8008uLL);
    *v1 = 1024;
  }
  OlmInterfaceHistory = v1;
  memset(&InvalidOcb, 0, 0xA0uLL);
  dword_1C01CF570 |= 3u;
  ConnectionBlockPool = InetAcquireFsbPool(160LL, 1131244623LL);
  if ( ConnectionBlockPool )
  {
    v4 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_06d457dde32a3d1a583c2916a53b544d_Traceguids,
          (unsigned int)v4);
      }
    }
    else
    {
      OlmDropRateWorkItem = IoAllocateWorkItem(TcpipDeviceObject);
      if ( OlmDropRateWorkItem )
      {
        v4 = OlmBindRss();
        if ( v4 >= 0 )
        {
          qword_1C01CF428 = (__int64)&InterfaceList;
          InterfaceList = &InterfaceList;
          KeInitializeSpinLock(&InterfaceListLock);
          InterfaceListMutex.Owner = 0LL;
          InterfaceListMutex.Contention = 0;
          InterfaceListMutex.Count = 1;
          KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
          TcpStartedModules |= 0x1000uLL;
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_06d457dde32a3d1a583c2916a53b544d_Traceguids,
            (unsigned int)v4);
        }
        IoFreeWorkItem(OlmDropRateWorkItem);
      }
      else if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"drop-rate tracking work-item (TCP)");
      }
      NetioShutdownWorkQueue(&OlmWorkQueue);
    }
    InetReleaseFsbPool(ConnectionBlockPool);
    return (unsigned int)v4;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"offload connection pool (TCP)");
    return 3221225495LL;
  }
}
