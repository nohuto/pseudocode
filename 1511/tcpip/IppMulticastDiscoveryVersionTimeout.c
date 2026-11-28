/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x1C0161198
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0063170 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0063400 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00848E8 (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(int *a1, int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rax
  int *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  RtlAcquireWriteLock((__int64)(a1 + 94), &LockHandle);
  v7 = a1[v4 + 187];
  if ( v7 && a3 - v7 >= 0 )
  {
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v6 + 4LL * ((int)v4 + 6) + 20840);
    a1[v4 + 187] = 0;
    v8 = a1[186];
    v9 = a1[186];
    v10 = v8;
    if ( v8 < 3 )
    {
      v11 = &a1[v8 + 187];
      do
      {
        if ( *v11 )
          break;
        ++v9;
        ++v10;
        ++v11;
      }
      while ( v10 < 3 );
    }
    if ( v9 > *(_DWORD *)(v6 + 17464) )
      v9 = *(_DWORD *)(v6 + 17464);
    if ( v9 > (int)v8 )
      IppSetMulticastDiscoveryVersion((__int64)a1, v9);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
