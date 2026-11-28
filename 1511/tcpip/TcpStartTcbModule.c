/*
 * XREFs of TcpStartTcbModule @ 0x1C0093780
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C0093190 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // r8
  char *v11; // rcx
  int v12; // edi
  char *v13; // rbx
  int v14; // eax
  _QWORD *PoolWithTag; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // rcx

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcbAbortRequestPool = InetAcquireFsbPool(24LL, 1380016980LL);
  if ( !TcbAbortRequestPool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"abort-request pool (TCP)");
    return 3221225495LL;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(248LL, 1380148052LL);
  if ( !TcbConnectRequestPool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"connect-request pool (TCP)");
    goto LABEL_21;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(48LL, 1380213588LL);
  if ( !TcbDisconnectRequestPool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"disconnect-request pool (TCP)");
    InetReleaseFsbPool(TcbConnectRequestPool);
LABEL_21:
    v21 = TcbAbortRequestPool;
LABEL_22:
    InetReleaseFsbPool(v21);
    return 3221225495LL;
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v6, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v7, &TCPIP_MEMORY_FAILURES, v8, L"connection tuple pool (TCP)");
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    v21 = TcbDisconnectRequestPool;
    goto LABEL_22;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
        (unsigned int)v9);
    }
    goto LABEL_40;
  }
  v9 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
        (unsigned int)v9);
    }
    goto LABEL_39;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpNotificationChannelTcbWorkQueue,
         TcpNotificationChannelTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
        (unsigned int)v9);
    }
    goto LABEL_52;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpQuerySecurityTcbWorkQueue,
         TcpQuerySecurityTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
        (unsigned int)v9);
    }
    goto LABEL_51;
  }
  TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag((POOL_TYPE)512, 120 * MaximumProcessorCount, 0x43436354u);
  v11 = (char *)TcpCreateAndConnectTcbCancelQueue;
  if ( !TcpCreateAndConnectTcbCancelQueue )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(0LL, &TCPIP_MEMORY_FAILURES, v10, L"TCB cancel-queue (TCP)");
    goto LABEL_50;
  }
  v12 = 0;
  while ( 1 )
  {
    v13 = &v11[120 * v12];
    KeInitializeSpinLock((PKSPIN_LOCK)v13);
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v13 + 16),
      (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
      0LL,
      0LL,
      0LL);
    if ( ++v12 >= (int)MaximumProcessorCount )
      break;
    v11 = (char *)TcpCreateAndConnectTcbCancelQueue;
  }
  v14 = NetioInitializeWorkQueue(
          &TcpCreateAndConnectTcbRateLimitWorkQueue,
          TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  v9 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
        (unsigned int)v14);
    }
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
    goto LABEL_51;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
  TcpCreateAndConnectTcbRateLimitPathQueue = PoolWithTag;
  v18 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v16, &TCPIP_MEMORY_FAILURES, v17, L"TCB rate-limiting queue (TCP)");
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
LABEL_50:
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
    v9 = -1073741801;
LABEL_51:
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
LABEL_52:
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
LABEL_39:
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
LABEL_40:
    InetReleaseFsbPool(TcbDisconnectRequestPool);
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
    return (unsigned int)v9;
  }
  v19 = 128LL;
  do
  {
    PoolWithTag[1] = PoolWithTag;
    *PoolWithTag = PoolWithTag;
    PoolWithTag += 2;
    --v19;
  }
  while ( v19 );
  TcpCreateAndConnectTcbRateLimitProcessQueue = (__int64)(v18 + 128);
  KeInitializeSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock);
  TcpCreateAndConnectTcbRateLimitDepth = 0;
  TcpEnableConnectionRateLimiting = 0;
  KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
  KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
  _InterlockedExchangeAdd(&TcpStartedModules, 4u);
  TcpWildcardPortSelectionCounter = 0;
  return 0LL;
}
