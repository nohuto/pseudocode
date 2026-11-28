/*
 * XREFs of TcpStartListenerModule @ 0x1C009F530
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartListenerModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // ebx
  void *v4; // rcx

  TcpListenerWorkQueueContextPool = InetAcquireFsbPool(40LL, 0x574C6354u);
  if ( TcpListenerWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &TcpCreateListenerWorkQueue,
           TcpCreateListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_008ef41202303bb8c9b5eaafe7c5707c_Traceguids,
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_008ef41202303bb8c9b5eaafe7c5707c_Traceguids,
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_008ef41202303bb8c9b5eaafe7c5707c_Traceguids,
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
            _InterlockedExchangeAdd(&TcpStartedModules, 0x40000u);
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              &WPP_008ef41202303bb8c9b5eaafe7c5707c_Traceguids,
              (unsigned int)v2);
          }
          NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
          v4 = &TcpUnbindListenerWorkQueue;
          goto LABEL_17;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_008ef41202303bb8c9b5eaafe7c5707c_Traceguids,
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
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"listener work-queue pool (TCP)");
  return 3221225495LL;
}
