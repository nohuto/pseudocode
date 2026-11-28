/*
 * XREFs of IppStartPacketizeManager @ 0x1C00ABC60
 * Callers:
 *     <none>
 * Callees:
 *     IpRssComputeToeplitzStreamHash @ 0x1C00ABD30 (IpRssComputeToeplitzStreamHash.c)
 *     IppCleanupPacketizeManager @ 0x1C0150D00 (IppCleanupPacketizeManager.c)
 */

__int64 __fastcall IppStartPacketizeManager(__int64 a1)
{
  UCHAR *v1; // rdi
  NTSTATUS v3; // ebx
  UCHAR *v4; // rbx
  __int64 v5; // rsi
  int v6; // eax
  PVOID PoolWithTagPriority; // rax

  v1 = &IpFragmentIdSecretTable;
  v3 = BCryptGenRandom(0LL, &IpFragmentIdSecretTable, 8u, 2u);
  if ( v3 < 0 )
    goto LABEL_9;
  v4 = &IpFragmentIdSecretTable;
  v5 = 2LL;
  do
  {
    v6 = IpRssComputeToeplitzStreamHash(0LL, v4, 4LL);
    v4 += 4;
    *(_DWORD *)v1 = v6;
    v1 += 4;
    --v5;
  }
  while ( v5 );
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x8000uLL, 0x676E7049u, LowPoolPriority);
  IpFragmentIdIncrementTable = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    v3 = -1073741670;
    goto LABEL_9;
  }
  v3 = BCryptGenRandom(0LL, (PUCHAR)PoolWithTagPriority, 8u, 2u);
  if ( v3 < 0 )
  {
LABEL_9:
    IppCleanupPacketizeManager(a1);
    return (unsigned int)v3;
  }
  _InterlockedExchangeAdd(&IpModuleStatus, 0x20u);
  return 0;
}
