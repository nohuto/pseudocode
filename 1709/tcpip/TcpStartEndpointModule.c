/*
 * XREFs of TcpStartEndpointModule @ 0x1C00B3E80
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B1CB4 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00B4010 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r8
  int v5; // ebx
  __int64 result; // rax

  TcpEndpointPool = PplCreateLookasideList(0LL, 0LL, a3, 0, 0x348uLL, 0x45706354u, 0, 0x45706354u);
  if ( TcpEndpointPool )
  {
    TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456354u);
    if ( TcpEndpointWorkQueueContextPool )
    {
      v5 = NetioInitializeWorkQueue(
             &TcpCreateEndpointWorkQueue,
             TcpCreateEndpointWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
            (unsigned int)v5);
        }
      }
      else
      {
        v5 = NetioInitializeWorkQueue(
               &TcpBindEndpointWorkQueue,
               TcpBindEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
              (unsigned int)v5);
          }
        }
        else
        {
          v5 = NetioInitializeWorkQueue(
                 &TcpCleanupEndpointWorkQueue,
                 TcpCleanupEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v5 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                12LL,
                &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
                (unsigned int)v5);
            }
          }
          else
          {
            v5 = NetioInitializeWorkQueue(
                   &TcpQuerySecurityEndpointWorkQueue,
                   TcpQuerySecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v5 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
                  (unsigned int)v5);
              }
            }
            else
            {
              v5 = NetioInitializeWorkQueue(
                     &TcpSetSecurityEndpointWorkQueue,
                     TcpSetSecurityEndpointWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              if ( v5 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14LL,
                    &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
                    (unsigned int)v5);
                }
              }
              else
              {
                v5 = NetioInitializeWorkQueue(
                       &TcpPortReservationWorkQueue,
                       TcpPortReservationWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                if ( v5 >= 0 )
                {
                  result = TcpCreateEndpointSoSecurityDescriptor();
                  if ( (int)result >= 0 )
                  {
                    TcpStartedModules |= 2uLL;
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
                    &WPP_adb90cf19403346999a7c4557f8054c2_Traceguids,
                    (unsigned int)v5);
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"work-queue context pool (TCP)");
      }
      v5 = -1073741801;
    }
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    return (unsigned int)v5;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"endpoint pool (TCP)");
  return 3221225495LL;
}
