/*
 * XREFs of TcpStartTcbModule @ 0x1C00B2270
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00ADB30 (TcpInitializeFastopenKeyGeneration.c)
 *     PplCreateLookasideList @ 0x1C00B1CB4 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00B4378 (TcpCheckFastopenKeyOverride.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C012762C (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // r12
  char v2; // r13
  unsigned __int64 v3; // rbx
  char v4; // r15
  char v5; // r14
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  int v8; // ebx
  int v9; // edi
  char *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax
  const wchar_t *v14; // r9
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  char v17; // [rsp+70h] [rbp+8h]

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  v17 = 0;
  v1 = 0;
  v2 = 0;
  v3 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  v4 = 0;
  v5 = 0;
  TcpInitializeFastopenKeyGeneration();
  TcpCheckFastopenKeyOverride();
  dword_1C01F71C4 = v3 + 7200000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * MaximumProcessorCount, 0x73687454u);
  qword_1C01F7400 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_58;
  memset(PoolWithTag, 0, 192 * MaximumProcessorCount);
  TcbAbortRequestPool = InetAcquireFsbPool(24LL, 1380016980LL);
  if ( !TcbAbortRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_58;
    v14 = L"abort-request pool (TCP)";
    goto LABEL_57;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(312LL, 1380148052LL);
  if ( !TcbConnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_58;
    v14 = L"connect-request pool (TCP)";
    goto LABEL_57;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(48LL, 1380213588LL);
  if ( !TcbDisconnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_58;
    v14 = L"disconnect-request pool (TCP)";
    goto LABEL_57;
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v7, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_58;
    v14 = L"connection tuple pool (TCP)";
    goto LABEL_57;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_59;
    }
    v16 = 12LL;
  }
  else
  {
    v1 = 1;
    v8 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v8 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_59;
      }
      v16 = 13LL;
    }
    else
    {
      v17 = 1;
      v8 = NetioInitializeWorkQueue(
             &TcpNotificationChannelTcbWorkQueue,
             TcpNotificationChannelTcbWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v8 < 0 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_59;
        }
        v16 = 14LL;
      }
      else
      {
        v2 = 1;
        v8 = NetioInitializeWorkQueue(
               &TcpQuerySecurityTcbWorkQueue,
               TcpQuerySecurityTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v8 < 0 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_59;
          }
          v16 = 15LL;
        }
        else
        {
          v4 = 1;
          TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag(
                                                (POOL_TYPE)512,
                                                120 * MaximumProcessorCount,
                                                0x43436354u);
          if ( !TcpCreateAndConnectTcbCancelQueue )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            {
              goto LABEL_58;
            }
            v14 = L"TCB cancel-queue (TCP)";
LABEL_57:
            McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v14);
LABEL_58:
            v8 = -1073741801;
            goto LABEL_59;
          }
          v9 = 0;
          do
          {
            v10 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v9;
            KeInitializeSpinLock((PKSPIN_LOCK)v10);
            RtlInitializeGenericTableAvl(
              (PRTL_AVL_TABLE)(v10 + 16),
              (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
              0LL,
              0LL,
              0LL);
            ++v9;
          }
          while ( v9 < (int)MaximumProcessorCount );
          v8 = NetioInitializeWorkQueue(
                 &TcpCreateAndConnectTcbRateLimitWorkQueue,
                 TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          v5 = 0;
          if ( v8 >= 0 )
          {
            v5 = 1;
            v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
            TcpCreateAndConnectTcbRateLimitPathQueue = v11;
            if ( v11 )
            {
              v12 = 128LL;
              do
              {
                v11[1] = v11;
                *v11 = v11;
                v11 += 2;
                --v12;
              }
              while ( v12 );
              TcpCreateAndConnectTcbRateLimitProcessQueue = (__int64)TcpCreateAndConnectTcbRateLimitPathQueue + 1024;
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
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            {
              goto LABEL_58;
            }
            v14 = L"TCB rate-limiting queue (TCP)";
            goto LABEL_57;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_59;
          }
          v16 = 16LL;
        }
      }
    }
  }
  WPP_SF_d(*((_QWORD *)v15 + 3), v16, &WPP_fe23284bda5f3774a90cf7dedf2f1c90_Traceguids, (unsigned int)v8);
LABEL_59:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v2 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v17 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  if ( TcbDisconnectRequestPool )
    InetReleaseFsbPool(TcbDisconnectRequestPool);
  if ( TcbConnectRequestPool )
    InetReleaseFsbPool(TcbConnectRequestPool);
  if ( TcbAbortRequestPool )
    InetReleaseFsbPool(TcbAbortRequestPool);
  TcpUninitializeFastopenKeyGeneration();
  if ( qword_1C01F7400 )
    ExFreePoolWithTag(qword_1C01F7400, 0);
  return (unsigned int)v8;
}
