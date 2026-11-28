/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C0173420
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C00030A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C018CC0C (Ipv6pHandleMldReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0094D90 (IppCancelMulticastTimer.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  __int64 v7; // rbx
  int v8; // eax
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17600LL) != 2 )
    return 3221225659LL;
  v7 = a1 + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v8 && v8 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v10 = (__int64)MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
        *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Reserved[3] = 0;
      *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Balance = 0;
      if ( !BYTE4(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.RightChild) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          (__int64 *)&MulticastAddressOnInterfaceUnderLock[1].OrderedPointer,
          (__int64)MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
