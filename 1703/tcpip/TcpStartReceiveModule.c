/*
 * XREFs of TcpStartReceiveModule @ 0x1C00AA480
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 TcpStartReceiveModule()
{
  __int64 MaximumProcessorCount; // rsi
  PVOID PoolWithTag; // rax
  _DWORD *v2; // rbx
  unsigned int i; // eax
  PVOID v4; // rcx
  PVOID v5; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 24 * MaximumProcessorCount, 0x44526354u);
  ReceiveDpcTable = PoolWithTag;
  v2 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_11;
  memset(PoolWithTag, 0, 24 * MaximumProcessorCount);
  for ( i = 0; i < (unsigned int)MaximumProcessorCount; v2 += 6 )
  {
    v2[4] = -1;
    *v2 = i++;
  }
  TotalScuSize = ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount, 0x53546354u);
  v4 = TotalScuSize;
  if ( TotalScuSize )
  {
    memset(TotalScuSize, 0, 8 * MaximumProcessorCount);
    v5 = ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount, 0x53546354u);
    TotalScus = v5;
    if ( v5 )
    {
      memset(v5, 0, 8 * MaximumProcessorCount);
      _InterlockedExchangeAdd(&TcpStartedModules, 0x800u);
      return 0LL;
    }
    v4 = TotalScuSize;
  }
  else
  {
    v5 = TotalScus;
  }
  if ( ReceiveDpcTable )
  {
    ExFreePoolWithTag(ReceiveDpcTable, 0x44526354u);
    ReceiveDpcTable = 0LL;
LABEL_11:
    v5 = TotalScus;
    v4 = TotalScuSize;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0x53546354u);
    TotalScuSize = 0LL;
    v5 = TotalScus;
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0x53546354u);
    TotalScus = 0LL;
  }
  return 3221225495LL;
}
