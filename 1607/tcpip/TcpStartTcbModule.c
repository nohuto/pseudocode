/*
 * XREFs of TcpStartTcbModule @ 0x1C007FDD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C007CE40 (TcpInitializeFastopenKeyGeneration.c)
 *     PplCreateLookasideList @ 0x1C007F7D0 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C01223B8 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // r8
  char *v12; // rcx
  int v13; // edi
  char *v14; // rbx
  _QWORD *PoolWithTag; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpInitializeFastopenKeyGeneration();
  TcbAbortRequestPool = InetAcquireFsbPool(24LL, 1380016980LL);
  if ( !TcbAbortRequestPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"abort-request pool (TCP)");
    goto LABEL_5;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(312LL, 1380148052LL);
  if ( !TcbConnectRequestPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"connect-request pool (TCP)");
LABEL_10:
    InetReleaseFsbPool(TcbAbortRequestPool);
LABEL_5:
    TcpUninitializeFastopenKeyGeneration();
    return 3221225495LL;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(48LL, 1380213588LL);
  if ( !TcbDisconnectRequestPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v6, &TCPIP_MEMORY_FAILURES, v7, L"disconnect-request pool (TCP)");
    InetReleaseFsbPool(TcbConnectRequestPool);
    goto LABEL_10;
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v7, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v8, &TCPIP_MEMORY_FAILURES, v9, L"connection tuple pool (TCP)");
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    InetReleaseFsbPool(TcbDisconnectRequestPool);
    goto LABEL_71;
  }
  v10 = NetioInitializeWorkQueue(
          &TcpCreateAndConnectTcbWorkQueue,
          TcpCreateAndConnectTcbWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
    goto LABEL_26;
  }
  v10 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
    InetReleaseFsbPool(TcbDisconnectRequestPool);
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
    return (unsigned int)v10;
  }
  v10 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
    goto LABEL_38;
  }
  v10 = NetioInitializeWorkQueue(
          &TcpNotificationChannelTcbWorkQueue,
          TcpNotificationChannelTcbWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
    goto LABEL_44;
  }
  v10 = NetioInitializeWorkQueue(
          &TcpQuerySecurityTcbWorkQueue,
          TcpQuerySecurityTcbWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
LABEL_50:
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
LABEL_44:
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
LABEL_38:
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
LABEL_26:
    InetReleaseFsbPool(TcbDisconnectRequestPool);
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
LABEL_72:
    TcpUninitializeFastopenKeyGeneration();
    return (unsigned int)v10;
  }
  TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag((POOL_TYPE)512, 120 * MaximumProcessorCount, 0x43436354u);
  v12 = (char *)TcpCreateAndConnectTcbCancelQueue;
  if ( !TcpCreateAndConnectTcbCancelQueue )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(0LL, &TCPIP_MEMORY_FAILURES, v11, L"TCB cancel-queue (TCP)");
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
LABEL_70:
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
    InetReleaseFsbPool(TcbDisconnectRequestPool);
    InetReleaseFsbPool(TcbConnectRequestPool);
    InetReleaseFsbPool(TcbAbortRequestPool);
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
LABEL_71:
    v10 = -1073741801;
    goto LABEL_72;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = &v12[120 * v13];
    KeInitializeSpinLock((PKSPIN_LOCK)v14);
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v14 + 16),
      (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
      0LL,
      0LL,
      0LL);
    if ( ++v13 >= (int)MaximumProcessorCount )
      break;
    v12 = (char *)TcpCreateAndConnectTcbCancelQueue;
  }
  v10 = NetioInitializeWorkQueue(
          &TcpCreateAndConnectTcbRateLimitWorkQueue,
          TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16LL,
        &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
        (unsigned int)v10);
    }
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
    goto LABEL_50;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
  TcpCreateAndConnectTcbRateLimitPathQueue = PoolWithTag;
  v18 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v16, &TCPIP_MEMORY_FAILURES, v17, L"TCB rate-limiting queue (TCP)");
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
    goto LABEL_70;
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
  TcpStartedModules |= 4uLL;
  result = 0LL;
  TcpWildcardPortSelectionCounter = 0;
  return result;
}
