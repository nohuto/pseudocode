/*
 * XREFs of Ipv6pPathMtuDiscoveryTimeout @ 0x1C005A1B0
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C01610B4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0161124 (IppUpdatePathNotification.c)
 *     Ipv6pPathMtuTimeoutFired @ 0x1C0182320 (Ipv6pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv6pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // si
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84)
    && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= *((_DWORD *)a2 + 113) )
  {
    v7 = *a2;
    RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
    if ( (unsigned __int8)Ipv6pPathMtuTimeoutFired(a1, a2, a3) )
    {
      v10 = *(unsigned int *)(a3 + 84);
      v3 = 1;
      *(_BYTE *)(a1 + 40) &= ~0x20u;
      IppUpdatePathMtu(v8, v10, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      IppUpdatePathNotification(v7, a1);
  }
}
