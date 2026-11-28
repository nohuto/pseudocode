/*
 * XREFs of IppDereferenceAndPruneNeighbor @ 0x1C0028BFC
 * Callers:
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppUninitializeNeighbor @ 0x1C008BC10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppDereferenceAndPruneNeighbor(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  char v5; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( *(_DWORD *)(a1 + 4) == 2
    && (*((_DWORD *)v2 + 77) > (unsigned int)IppNeighborCacheLimit
     && *((_DWORD *)v2 + 76) > (unsigned int)IppNeighborCacheLimit
     || *(_DWORD *)(v3 + 632) > (unsigned int)IppNeighborCacheTotalLimit
     && *(_DWORD *)(v3 + 612) > (unsigned int)IppNeighborCacheTotalLimit) )
  {
    RtlAcquireWriteLock(v2 + 36, &LockHandle);
    v5 = *(_BYTE *)(a1 + 69);
    if ( (v5 & 1) == 0 && (v5 & 8) != 0 && *(_DWORD *)(a1 + 4) == 2 )
    {
      IppUninitializeNeighbor(a1);
      IppDeleteNeighbor(a1, 0LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return IppDereferenceNeighbor(a1);
}
