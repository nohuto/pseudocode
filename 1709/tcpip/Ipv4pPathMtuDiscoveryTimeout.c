/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout @ 0x1C0086870
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C016BDE8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C016BE68 (IppUpdatePathNotification.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1C01902E0 (Ipv4pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // r14
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84) )
  {
    v7 = 8;
    v8 = (*(_BYTE *)(a1 + 40) & 8) != 0 ? *((_DWORD *)a2 + 113) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= v8 )
    {
      v9 = *a2;
      RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
      if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
      {
        do
        {
          if ( Ipv4pMtuTable[v7] > *(_DWORD *)(a1 + 148) )
            break;
          --v7;
        }
        while ( v7 );
        v3 = 1;
        v10 = Ipv4pMtuTable[v7];
        v11 = *(_DWORD *)(a3 + 84);
        if ( (unsigned int)v10 > v11 )
          v10 = v11;
        *(_BYTE *)(a1 + 40) &= ~0x10u;
        IppUpdatePathMtu(a1, v10);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v3 )
        IppUpdatePathNotification(v9, a1);
    }
  }
}
