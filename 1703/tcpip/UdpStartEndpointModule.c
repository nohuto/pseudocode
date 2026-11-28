/*
 * XREFs of UdpStartEndpointModule @ 0x1C009F650
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     Template_zq @ 0x1C01345EC (Template_zq.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // eax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  int v27; // eax
  int v28; // edx
  int v29; // ecx
  int v30; // r8d

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v6 = v2;
    if ( v2 < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
        Template_zq(v4, v3, v5, (unsigned int)L"endpoint-creation work-queue", v2);
    }
    else
    {
      v7 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v6 = v7;
      if ( v7 < 0 )
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
          Template_zq(v9, v8, v10, (unsigned int)L"endpoint-binding work-queue", v7);
      }
      else
      {
        v11 = NetioInitializeWorkQueue(
                &UdpCleanupEndpointWorkQueue,
                UdpCleanupEndpointWorkQueueRoutine,
                TcpipDriverObject,
                0LL);
        v6 = v11;
        if ( v11 < 0 )
        {
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
            Template_zq(v13, v12, v14, (unsigned int)L"endpoint-cleanup work-queue", v11);
        }
        else
        {
          v15 = NetioInitializeWorkQueue(
                  &UdpQuerySecurityEndpointWorkQueue,
                  UdpQuerySecurityEndpointWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          v6 = v15;
          if ( v15 < 0 )
          {
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
              Template_zq(v17, v16, v18, (unsigned int)L"endpoint-query-security work-queue", v15);
          }
          else
          {
            v19 = NetioInitializeWorkQueue(
                    &UdpSetSecurityEndpointWorkQueue,
                    UdpSetSecurityEndpointWorkQueueRoutine,
                    TcpipDriverObject,
                    0LL);
            v6 = v19;
            if ( v19 < 0 )
            {
              if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
                Template_zq(v21, v20, v22, (unsigned int)L"endpoint-security work-queue", v19);
            }
            else
            {
              v23 = NetioInitializeWorkQueue(
                      &UdpPortReservationWorkQueue,
                      UdpPortReservationWorkQueueRoutine,
                      TcpipDriverObject,
                      0LL);
              v6 = v23;
              if ( v23 < 0 )
              {
                if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
                  Template_zq(v25, v24, v26, (unsigned int)L"port-reservation work-queue", v23);
              }
              else
              {
                v27 = NetioInitializeWorkQueue(
                        &UdpNotificationChannelEndpointWorkQueue,
                        UdpNotificationChannelEndpointWorkQueueRoutine,
                        TcpipDriverObject,
                        0LL);
                v6 = v27;
                if ( v27 >= 0 )
                {
                  _InterlockedExchangeAdd(&UdpStartedModules, 0x40u);
                  return 0LL;
                }
                if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
                  Template_zq(v29, v28, v30, (unsigned int)L"notification channel work-queue", v27);
                NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
              }
              NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
    return v6;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"work-queue context pool (UDP)");
    return 3221225495LL;
  }
}
