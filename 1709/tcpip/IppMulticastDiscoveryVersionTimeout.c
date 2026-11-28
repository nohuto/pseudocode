/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x1C017E4D0
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C001F400 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C001F730 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x1C00A2790 (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // rax
  _DWORD *v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v4 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 4 * v4 + 756);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v7 + 4LL * ((int)v4 + 6) + 20880);
    *(_DWORD *)(a1 + 4 * v4 + 756) = 0;
    v9 = *(int *)(a1 + 752);
    v10 = *(_DWORD *)(a1 + 752);
    v11 = v9;
    if ( v9 < 3 )
    {
      v12 = (_DWORD *)(a1 + 756 + 4 * v9);
      do
      {
        if ( *v12 )
          break;
        ++v10;
        ++v11;
        ++v12;
      }
      while ( v11 < 3 );
    }
    if ( v10 > *(_DWORD *)(v7 + 17604) )
      v10 = *(_DWORD *)(v7 + 17604);
    if ( v10 > (int)v9 )
      IppSetMulticastDiscoveryVersion(a1, v10);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
