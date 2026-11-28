/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C016DAF8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C001E5A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C01854F4 (Ipv6pHandleMldReport.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C00B2A10 (IppCancelMulticastTimer.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, __int64 a3)
{
  int v7; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17584LL) != 2 )
    return 3221225659LL;
  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  v7 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v7 && v7 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
        *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 132) = 0;
      *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 128) = 0;
      if ( !*(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 124) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          (__int64 *)(MulticastAddressOnInterfaceUnderLock + 136),
          MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
