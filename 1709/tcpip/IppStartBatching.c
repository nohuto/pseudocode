/*
 * XREFs of IppStartBatching @ 0x1C00AD600
 * Callers:
 *     IPsecInitializeBatchingIfNeeded @ 0x1C00BBBCC (IPsecInitializeBatchingIfNeeded.c)
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppStopBatching @ 0x1C017A294 (IppStopBatching.c)
 *     IppRegQueryDwordValue @ 0x1C0218308 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int DwordValue; // eax
  unsigned int v3; // ecx
  int v4; // ebx
  ULONG MaximumProcessorCount; // ebx
  SIZE_T v7; // rsi
  PVOID PoolWithTag; // rax
  void *v9; // rdi
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  if ( IppBatchPerProcState )
    return 0;
  DwordValue = IppRegQueryDwordValue(
                 L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"IpMaxBatchSize");
  v3 = v10;
  if ( DwordValue < 0 )
    v3 = a1;
  if ( v3 )
  {
    if ( v3 >= 0x40 )
      v3 = 64;
    v10 = v3;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v7 = 8 * MaximumProcessorCount;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x61625049u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v7);
      v4 = NetioAllocateOpaquePerProcessorContext(
             v9,
             96LL,
             1633833033LL,
             MaximumProcessorCount,
             IppInitializePerProcBatchState,
             0LL,
             &v10);
      if ( v4 >= 0 )
      {
        IppMaxBatchSize = v10;
        IppBatchPerProcState = v9;
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = -1073741670;
    }
    IppStopBatching(v9);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}
