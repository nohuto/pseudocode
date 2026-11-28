/*
 * XREFs of TcpStartEndpointModule @ 0x1C007D1A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C007D5F4 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     PplCreateLookasideList @ 0x1C007F7D0 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x300uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"endpoint pool (TCP)");
    return 3221225495LL;
  }
  TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 1464165204LL);
  if ( !TcpEndpointWorkQueueContextPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v6, &TCPIP_MEMORY_FAILURES, v7, L"work-queue context pool (TCP)");
    v8 = -1073741801;
    goto LABEL_53;
  }
  v8 = NetioInitializeWorkQueue(&TcpCreateEndpointWorkQueue, TcpCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    goto LABEL_52;
  }
  v8 = NetioInitializeWorkQueue(&TcpBindEndpointWorkQueue, TcpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    goto LABEL_51;
  }
  v8 = NetioInitializeWorkQueue(&TcpCloseEndpointWorkQueue, TcpCloseEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    goto LABEL_50;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpCleanupEndpointWorkQueue,
         TcpCleanupEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    goto LABEL_49;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpQuerySecurityEndpointWorkQueue,
         TcpQuerySecurityEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    goto LABEL_48;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpSetSecurityEndpointWorkQueue,
         TcpSetSecurityEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
LABEL_47:
    NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
LABEL_48:
    NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
LABEL_49:
    NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
LABEL_50:
    NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
LABEL_51:
    NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
LABEL_52:
    InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
LABEL_53:
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    return (unsigned int)v8;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpPortReservationWorkQueue,
         TcpPortReservationWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16LL,
        &WPP_b4151213f7bc3722922408245dde9e07_Traceguids,
        (unsigned int)v8);
    }
    NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
    goto LABEL_47;
  }
  result = TcpCreateEndpointSoSecurityDescriptor();
  if ( (int)result >= 0 )
  {
    TcpStartedModules |= 2uLL;
    return 0LL;
  }
  return result;
}
