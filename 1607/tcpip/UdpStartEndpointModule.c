/*
 * XREFs of UdpStartEndpointModule @ 0x1C007D7A0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     Template_zq @ 0x1C013604C (Template_zq.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  int v31; // r8d
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  int v35; // r8d

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 1464165461LL);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v3 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v7 = v3;
    if ( v3 >= 0 )
    {
      v8 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v12 = NetioInitializeWorkQueue(
                &UdpCloseEndpointWorkQueue,
                UdpCloseEndpointWorkQueueRoutine,
                TcpipDriverObject,
                0LL);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v16 = NetioInitializeWorkQueue(
                  &UdpCleanupEndpointWorkQueue,
                  UdpCleanupEndpointWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          v7 = v16;
          if ( v16 >= 0 )
          {
            v20 = NetioInitializeWorkQueue(
                    &UdpQuerySecurityEndpointWorkQueue,
                    UdpQuerySecurityEndpointWorkQueueRoutine,
                    TcpipDriverObject,
                    0LL);
            v7 = v20;
            if ( v20 >= 0 )
            {
              v24 = NetioInitializeWorkQueue(
                      &UdpSetSecurityEndpointWorkQueue,
                      UdpSetSecurityEndpointWorkQueueRoutine,
                      TcpipDriverObject,
                      0LL);
              v7 = v24;
              if ( v24 >= 0 )
              {
                v28 = NetioInitializeWorkQueue(
                        &UdpPortReservationWorkQueue,
                        UdpPortReservationWorkQueueRoutine,
                        TcpipDriverObject,
                        0LL);
                v7 = v28;
                if ( v28 >= 0 )
                {
                  v32 = NetioInitializeWorkQueue(
                          &UdpNotificationChannelEndpointWorkQueue,
                          UdpNotificationChannelEndpointWorkQueueRoutine,
                          TcpipDriverObject,
                          0LL);
                  v7 = v32;
                  if ( v32 >= 0 )
                  {
                    UdpStartedModules |= 0x40uLL;
                    return 0LL;
                  }
                  if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
                    Template_zq(v34, v33, v35, (unsigned int)L"notification channel work-queue", v32);
                  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
                }
                else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
                {
                  Template_zq(v30, v29, v31, (unsigned int)L"port-reservation work-queue", v28);
                }
                NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
              }
              else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
              {
                Template_zq(v26, v25, v27, (unsigned int)L"endpoint-security work-queue", v24);
              }
              NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
            }
            else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
            {
              Template_zq(v22, v21, v23, (unsigned int)L"endpoint-query-security work-queue", v20);
            }
            NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
          }
          else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
          {
            Template_zq(v18, v17, v19, (unsigned int)L"endpoint-cleanup work-queue", v16);
          }
          NetioShutdownWorkQueue(&UdpCloseEndpointWorkQueue);
        }
        else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
        {
          Template_zq(v14, v13, v15, (unsigned int)L"endpoint-close work-queue", v12);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
      {
        Template_zq(v10, v9, v11, (unsigned int)L"endpoint-binding work-queue", v8);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
    else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
    {
      Template_zq(v5, v4, v6, (unsigned int)L"endpoint-creation work-queue", v3);
    }
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
    return v7;
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"work-queue context pool (UDP)");
  return 3221225495LL;
}
