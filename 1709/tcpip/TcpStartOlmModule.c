/*
 * XREFs of TcpStartOlmModule @ 0x1C00B0C80
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss @ 0x1C00B0DB4 (OlmBindRss.c)
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartOlmModule()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // r8

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x8008uLL, 0x69486852u);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x8008uLL);
    *v1 = 1024;
  }
  OlmInterfaceHistory = v1;
  memset(&InvalidOcb, 0, 0xA0uLL);
  dword_1C01F6490 |= 3u;
  ConnectionBlockPool = InetAcquireFsbPool(160LL, 1131244623LL);
  if ( ConnectionBlockPool )
  {
    v3 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_5b88e40c72ae30d1502b52121b9261ba_Traceguids,
          (unsigned int)v3);
      }
    }
    else
    {
      OlmDropRateWorkItem = IoAllocateWorkItem(TcpipDeviceObject);
      if ( OlmDropRateWorkItem )
      {
        v3 = OlmBindRss();
        if ( v3 >= 0 )
        {
          qword_1C01F6338 = (__int64)&InterfaceList;
          InterfaceList = &InterfaceList;
          KeInitializeSpinLock(&InterfaceListLock);
          InterfaceListMutex.Owner = 0LL;
          InterfaceListMutex.Contention = 0;
          InterfaceListMutex.Count = 1;
          KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
          TcpStartedModules |= 0x1000uLL;
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_5b88e40c72ae30d1502b52121b9261ba_Traceguids,
            (unsigned int)v3);
        }
        IoFreeWorkItem(OlmDropRateWorkItem);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
             && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v4,
          L"drop-rate tracking work-item (TCP)");
      }
      NetioShutdownWorkQueue(&OlmWorkQueue);
    }
    InetReleaseFsbPool(ConnectionBlockPool);
    return (unsigned int)v3;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"offload connection pool (TCP)");
    return 3221225495LL;
  }
}
