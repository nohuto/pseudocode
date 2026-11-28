/*
 * XREFs of TcpStartEndpointModule @ 0x1C009F7D0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C009D198 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C009F960 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 result; // rax

  TcpEndpointPool = PplCreateLookasideList(0LL, 0LL, a3, 0, 0x348uLL, 0x45706354u, 0, 0x45706354u);
  if ( TcpEndpointPool )
  {
    TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456354u);
    if ( TcpEndpointWorkQueueContextPool )
    {
      v7 = NetioInitializeWorkQueue(
             &TcpCreateEndpointWorkQueue,
             TcpCreateEndpointWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
            (unsigned int)v7);
        }
      }
      else
      {
        v7 = NetioInitializeWorkQueue(
               &TcpBindEndpointWorkQueue,
               TcpBindEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
              (unsigned int)v7);
          }
        }
        else
        {
          v7 = NetioInitializeWorkQueue(
                 &TcpCleanupEndpointWorkQueue,
                 TcpCleanupEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v7 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                12LL,
                &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
                (unsigned int)v7);
            }
          }
          else
          {
            v7 = NetioInitializeWorkQueue(
                   &TcpQuerySecurityEndpointWorkQueue,
                   TcpQuerySecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v7 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
                  (unsigned int)v7);
              }
            }
            else
            {
              v7 = NetioInitializeWorkQueue(
                     &TcpSetSecurityEndpointWorkQueue,
                     TcpSetSecurityEndpointWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              if ( v7 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14LL,
                    &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
                    (unsigned int)v7);
                }
              }
              else
              {
                v7 = NetioInitializeWorkQueue(
                       &TcpPortReservationWorkQueue,
                       TcpPortReservationWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                if ( v7 >= 0 )
                {
                  result = TcpCreateEndpointSoSecurityDescriptor();
                  if ( (int)result >= 0 )
                  {
                    _InterlockedExchangeAdd(&TcpStartedModules, 2u);
                    return 0LL;
                  }
                  return result;
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    15LL,
                    &WPP_233d04e13a603e00b29359d9b9a7f215_Traceguids,
                    (unsigned int)v7);
                }
                NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
              }
              NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
      }
      InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
    }
    else
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"work-queue context pool (TCP)");
      v7 = -1073741801;
    }
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    return (unsigned int)v7;
  }
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"endpoint pool (TCP)");
  return 3221225495LL;
}
