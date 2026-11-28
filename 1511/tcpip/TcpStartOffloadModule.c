/*
 * XREFs of TcpStartOffloadModule @ 0x1C00A66E0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C0093190 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStartOffloadModule()
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  char *PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  signed int v9; // ebx
  __int64 v10; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpOffloadBlockPool = PplCreateLookasideList(0LL, 0LL, v1, 0, 0x160uLL, 0x42706354u, 0, 0x42706354u);
  if ( !TcpOffloadBlockPool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"offload-block pool (TCP)");
    return 3221225495LL;
  }
  TcpOffloadRequestPool = InetAcquireFsbPool(24LL, 0x4F706354u);
  if ( !TcpOffloadRequestPool )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"offload-request pool (TCP)");
    goto LABEL_14;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, MaximumProcessorCount << 6, 0x4D706354u);
  OffloadDpcArray = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v7, &TCPIP_MEMORY_FAILURES, v8, L"offload DPC array (TCP)");
    InetReleaseFsbPool(TcpOffloadRequestPool);
LABEL_14:
    PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
    return 3221225495LL;
  }
  v9 = 0;
  if ( (int)MaximumProcessorCount > 0 )
  {
    v10 = 0LL;
    while ( 1 )
    {
      KeInitializeDpc((PRKDPC)&PoolWithTag[v10], TcpOffloadFlushDelayQueue, 0LL);
      if ( !KeGetProcessorNumberFromIndex(v9, &ProcNumber) )
        KeSetTargetProcessorDpcEx((PKDPC)((char *)OffloadDpcArray + v10), &ProcNumber);
      ++v9;
      v10 += 64LL;
      if ( v9 >= (int)MaximumProcessorCount )
        break;
      PoolWithTag = (char *)OffloadDpcArray;
    }
  }
  _InterlockedExchangeAdd(&TcpStartedModules, 0x2000u);
  return 0LL;
}
