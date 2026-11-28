/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout @ 0x1C00410B0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C0163508 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C016357C (IppUpdatePathNotification.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1C018192C (Ipv4pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // bp
  unsigned int v7; // r8d
  __int64 v8; // r14
  unsigned int v9; // ecx
  __int64 v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84) )
  {
    v7 = (*(_BYTE *)(a1 + 40) & 0x10) != 0 ? *((_DWORD *)a2 + 113) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= v7 )
    {
      v8 = *a2;
      RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
      if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
      {
        v9 = 8;
        do
        {
          if ( Ipv4pMtuTable[v9] > *(_DWORD *)(a1 + 148) )
            break;
          --v9;
        }
        while ( v9 );
        v3 = 1;
        v10 = Ipv4pMtuTable[v9];
        if ( (unsigned int)v10 > *(_DWORD *)(a3 + 84) )
          v10 = *(unsigned int *)(a3 + 84);
        *(_BYTE *)(a1 + 40) &= ~0x20u;
        IppUpdatePathMtu(a1, v10, Ipv4pMtuTable);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v3 )
        IppUpdatePathNotification(v8, a1);
    }
  }
}
