/*
 * XREFs of UdpStartEndpointModule @ 0x1C00B3D00
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     McTemplateK0zq @ 0x1C013B3C4 (McTemplateK0zq.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // r8
  int v1; // eax
  int v2; // edx
  int v3; // r8d
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  int v21; // edx
  int v22; // r8d

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v1 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v4 = v1;
    if ( v1 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
        McTemplateK0zq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v2,
          v3,
          (unsigned int)L"endpoint-creation work-queue",
          v1);
    }
    else
    {
      v5 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v4 = v5;
      if ( v5 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
          McTemplateK0zq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v6,
            v7,
            (unsigned int)L"endpoint-binding work-queue",
            v5);
      }
      else
      {
        v8 = NetioInitializeWorkQueue(
               &UdpCleanupEndpointWorkQueue,
               UdpCleanupEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        v4 = v8;
        if ( v8 < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
            McTemplateK0zq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v9,
              v10,
              (unsigned int)L"endpoint-cleanup work-queue",
              v8);
        }
        else
        {
          v11 = NetioInitializeWorkQueue(
                  &UdpQuerySecurityEndpointWorkQueue,
                  UdpQuerySecurityEndpointWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          v4 = v11;
          if ( v11 < 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
              McTemplateK0zq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v12,
                v13,
                (unsigned int)L"endpoint-query-security work-queue",
                v11);
          }
          else
          {
            v14 = NetioInitializeWorkQueue(
                    &UdpSetSecurityEndpointWorkQueue,
                    UdpSetSecurityEndpointWorkQueueRoutine,
                    TcpipDriverObject,
                    0LL);
            v4 = v14;
            if ( v14 < 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
                McTemplateK0zq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v15,
                  v16,
                  (unsigned int)L"endpoint-security work-queue",
                  v14);
            }
            else
            {
              v17 = NetioInitializeWorkQueue(
                      &UdpPortReservationWorkQueue,
                      UdpPortReservationWorkQueueRoutine,
                      TcpipDriverObject,
                      0LL);
              v4 = v17;
              if ( v17 < 0 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
                  McTemplateK0zq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v18,
                    v19,
                    (unsigned int)L"port-reservation work-queue",
                    v17);
              }
              else
              {
                v20 = NetioInitializeWorkQueue(
                        &UdpNotificationChannelEndpointWorkQueue,
                        UdpNotificationChannelEndpointWorkQueueRoutine,
                        TcpipDriverObject,
                        0LL);
                v4 = v20;
                if ( v20 >= 0 )
                {
                  UdpStartedModules |= 0x40uLL;
                  return 0LL;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
                  McTemplateK0zq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v21,
                    v22,
                    (unsigned int)L"notification channel work-queue",
                    v20);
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
    return v4;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"work-queue context pool (UDP)");
    return 3221225495LL;
  }
}
